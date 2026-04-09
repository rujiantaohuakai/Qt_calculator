#include "widget.h"
#include "./ui_widget.h"

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    this->setMinimumSize(256, 400);
    this->setMaximumSize(256, 400);
    this->setWindowTitle("计算器");

    QFont f("consolas", 14);    // 字体对象
    ui->mainLineEdit->setFont(f);



}

Widget::~Widget()
{
    delete ui;
}

void Widget::bindButtons()
{
    const auto buttons = findChildren<QPushButton*>();
    for(QPushButton *button : buttons){
        connect(button, &QPushButton::clicked, this, &Widget::on_button_clicked);
    }
}

void Widget::on_button_clicked()
{
    auto *button = qobject_cast<QPushButton*>(sender());
    if(button == nullptr){
        return;
    }

    const QString text = button->text();

    if(text == "C"){
        expression.clear();
    }
    else if(text == "Del"){
        if(!expression.isEmpty()){
            expression.chop(1);
        }
    }
    else if(text == "="){
        evaluateExpression();
        return;
    }
    else{
        expression += text;
    }

    refreshDisplay();
}

void Widget::refreshDisplay()
{
    ui->mainLineEdit->setText(expression.isEmpty() ? "0" : expression);
}

