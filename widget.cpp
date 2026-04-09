#include "widget.h"
#include "./ui_widget.h"

#include <QFont>
#include <QPushButton>
#include <QList>
#include <QStack>

namespace
{
    bool IsOperator(QChar c)
    {
        return c == '+' || c == '-' || c == '*' || c == '/' || c == '(' || c == ')' || c == '#';
    }

    QChar Precede(QChar theta1, QChar theta2)
    {
        if ((theta1 == '(' && theta2 == ')') || (theta1 == '#' && theta2 == '#'))
            return '=';
        else if (theta1 == '(' || theta1 == '#' || theta2 == '(' || ((theta1 == '+' || theta1 == '-') && (theta2 == '*' || theta2 == '/')))
            return '<';
        else
            return '>';
    }

    template<typename T>
    T Operate(T a, QChar theta, T b, bool &ok)
    {
        if (theta == '+')
            return a + b;
        else if (theta == '-')
            return a - b;
        else if (theta == '*')
            return a * b;
        else if (theta == '/')
        {
            if (b == 0)
            {
                ok = false;
                return 0;
            }
            return a / b;
        }

        ok = false;
        return 0;
    }

    template<typename T>
    bool EvaluateWithStack(const QString &exp, T &result)
    {
        QStack<QChar> Operator;
        QStack<T> Operand;

        QString expression = exp;
        expression.remove(' ');
        expression += '#';

        Operator.push('#');

        int i = 0;
        while (i < expression.size())
        {
            QChar c = expression[i];

            if (!IsOperator(c))
            {
                QString num;

                if (c == '.' || c.isDigit())
                {
                    while (i < expression.size() && !IsOperator(expression[i]))
                    {
                        num += expression[i];
                        i++;
                    }
                }

                bool ok = false;
                T value = static_cast<T>(num.toDouble(&ok));
                if (!ok)
                    return false;

                Operand.push(value);
                continue;
            }
            else
            {
                if (c == '-' && (i == 0 || expression[i - 1] == '(' || IsOperator(expression[i - 1])))
                {
                    QString num;
                    num += c;
                    i++;

                    while (i < expression.size() && !IsOperator(expression[i]))
                    {
                        num += expression[i];
                        i++;
                    }

                    bool ok = false;
                    T value = static_cast<T>(num.toDouble(&ok));
                    if (!ok)
                        return false;

                    Operand.push(value);
                    continue;
                }

                QChar topelem = Operator.top();
                QChar precedence = Precede(topelem, c);

                if (precedence == '<')
                {
                    Operator.push(c);
                    i++;
                }
                else if (precedence == '>')
                {
                    do
                    {
                        if (Operator.isEmpty() || Operand.size() < 2)
                            return false;

                        QChar theta = Operator.pop();
                        T b = Operand.pop();
                        T a = Operand.pop();

                        bool ok = true;
                        T num = Operate<T>(a, theta, b, ok);
                        if (!ok)
                            return false;

                        Operand.push(num);

                        topelem = Operator.top();
                        precedence = Precede(topelem, c);
                    } while (precedence == '>');

                    if (precedence == '=')
                    {
                        Operator.pop();
                        i++;
                    }
                    else
                    {
                        Operator.push(c);
                        i++;
                    }
                }
                else
                {
                    Operator.pop();
                    i++;
                }
            }
        }

        if (Operand.size() != 1)
            return false;

        result = Operand.pop();
        return true;
    }
}

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    setMinimumSize(256, 400);
    setMaximumSize(256, 400);
    setWindowTitle("Calculator");

    QFont font("Consolas", 14);
    ui->mainLineEdit->setFont(font);
    ui->mainLineEdit->setReadOnly(true);
    ui->mainLineEdit->setAlignment(Qt::AlignRight);

    bindButtons();
    refreshDisplay();
}

Widget::~Widget()
{
    delete ui;
}

void Widget::bindButtons()
{
    const QList<QPushButton *> buttons = findChildren<QPushButton *>();
    for (QPushButton *button : buttons) {
        connect(button, &QPushButton::clicked, this, &Widget::on_button_clicked);
    }
}

void Widget::on_button_clicked()
{
    // sender()返回QObject *，通过qobject_cast转换为QPushButton *，转换失败则返回Nullptr
    auto *button = qobject_cast<QPushButton *>(sender());
    if (button == nullptr) {
        return;
    }

    const QString text = button->text();

    if (text == "C") {
        expression.clear();
    }
    else if (text == "Del") {
        if (!expression.isEmpty()) {
            expression.chop(1);
        }
    }
    else if (text == "=") {
        evaluateExpression();
        return;
    }
    else {
        expression += text;
    }

    refreshDisplay();
}

void Widget::refreshDisplay()
{
    ui->mainLineEdit->setText(expression.isEmpty() ? "0" : expression);
}

void Widget::evaluateExpression()
{
    if (expression.isEmpty()) {
        return;
    }

    double result = 0;
    if (!EvaluateWithStack<double>(expression, result)) {
        ui->mainLineEdit->setText("Error");
        expression.clear();
        return;
    }

    // 'g'会自动选择更合适的数字显示格式
    expression = QString::number(result, 'g', 15);
    refreshDisplay();
}
