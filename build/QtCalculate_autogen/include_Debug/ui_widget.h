/********************************************************************************
** Form generated from reading UI file 'widget.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_WIDGET_H
#define UI_WIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Widget
{
public:
    QLineEdit *mainLineEdit;
    QWidget *widget;
    QGridLayout *gridLayout;
    QPushButton *num5B;
    QPushButton *num0B;
    QPushButton *leftButton;
    QPushButton *num2B;
    QPushButton *num8B;
    QPushButton *addButton;
    QPushButton *rightButton;
    QPushButton *clearButton;
    QPushButton *divideButton;
    QPushButton *multiButton;
    QPushButton *subtractionButton;
    QPushButton *deleteButton;
    QPushButton *num9B;
    QPushButton *num6B;
    QPushButton *num3B;
    QPushButton *num1B;
    QPushButton *num4B;
    QPushButton *num7B;
    QPushButton *equalButton;

    void setupUi(QWidget *Widget)
    {
        if (Widget->objectName().isEmpty())
            Widget->setObjectName(QString::fromUtf8("Widget"));
        Widget->resize(256, 400);
        Widget->setMinimumSize(QSize(256, 400));
        Widget->setMaximumSize(QSize(256, 400));
        mainLineEdit = new QLineEdit(Widget);
        mainLineEdit->setObjectName(QString::fromUtf8("mainLineEdit"));
        mainLineEdit->setGeometry(QRect(10, 10, 241, 41));
        widget = new QWidget(Widget);
        widget->setObjectName(QString::fromUtf8("widget"));
        widget->setGeometry(QRect(20, 60, 220, 326));
        gridLayout = new QGridLayout(widget);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setContentsMargins(0, 0, 0, 0);
        num5B = new QPushButton(widget);
        num5B->setObjectName(QString::fromUtf8("num5B"));
        num5B->setEnabled(true);
        num5B->setMinimumSize(QSize(50, 50));
        num5B->setMaximumSize(QSize(50, 50));
        QFont font;
        font.setFamily(QString::fromUtf8("Consolas"));
        font.setPointSize(14);
        num5B->setFont(font);

        gridLayout->addWidget(num5B, 2, 1, 1, 1);

        num0B = new QPushButton(widget);
        num0B->setObjectName(QString::fromUtf8("num0B"));
        num0B->setEnabled(true);
        num0B->setMinimumSize(QSize(50, 50));
        num0B->setMaximumSize(QSize(50, 50));
        num0B->setFont(font);

        gridLayout->addWidget(num0B, 4, 1, 1, 1);

        leftButton = new QPushButton(widget);
        leftButton->setObjectName(QString::fromUtf8("leftButton"));
        leftButton->setEnabled(true);
        leftButton->setMinimumSize(QSize(50, 50));
        leftButton->setMaximumSize(QSize(50, 50));
        leftButton->setFont(font);

        gridLayout->addWidget(leftButton, 4, 0, 1, 1);

        num2B = new QPushButton(widget);
        num2B->setObjectName(QString::fromUtf8("num2B"));
        num2B->setEnabled(true);
        num2B->setMinimumSize(QSize(50, 50));
        num2B->setMaximumSize(QSize(50, 50));
        num2B->setFont(font);

        gridLayout->addWidget(num2B, 3, 1, 1, 1);

        num8B = new QPushButton(widget);
        num8B->setObjectName(QString::fromUtf8("num8B"));
        num8B->setEnabled(true);
        num8B->setMinimumSize(QSize(50, 50));
        num8B->setMaximumSize(QSize(50, 50));
        num8B->setFont(font);

        gridLayout->addWidget(num8B, 1, 1, 1, 1);

        addButton = new QPushButton(widget);
        addButton->setObjectName(QString::fromUtf8("addButton"));
        addButton->setEnabled(true);
        addButton->setMinimumSize(QSize(50, 50));
        addButton->setMaximumSize(QSize(50, 50));
        addButton->setFont(font);

        gridLayout->addWidget(addButton, 0, 1, 1, 1);

        rightButton = new QPushButton(widget);
        rightButton->setObjectName(QString::fromUtf8("rightButton"));
        rightButton->setEnabled(true);
        rightButton->setMinimumSize(QSize(50, 50));
        rightButton->setMaximumSize(QSize(50, 50));
        rightButton->setFont(font);

        gridLayout->addWidget(rightButton, 4, 2, 1, 1);

        clearButton = new QPushButton(widget);
        clearButton->setObjectName(QString::fromUtf8("clearButton"));
        clearButton->setEnabled(true);
        clearButton->setMinimumSize(QSize(50, 50));
        clearButton->setMaximumSize(QSize(50, 50));
        clearButton->setFont(font);

        gridLayout->addWidget(clearButton, 0, 0, 1, 1);

        divideButton = new QPushButton(widget);
        divideButton->setObjectName(QString::fromUtf8("divideButton"));
        divideButton->setEnabled(true);
        divideButton->setMinimumSize(QSize(50, 50));
        divideButton->setMaximumSize(QSize(50, 50));
        divideButton->setFont(font);

        gridLayout->addWidget(divideButton, 2, 3, 1, 1);

        multiButton = new QPushButton(widget);
        multiButton->setObjectName(QString::fromUtf8("multiButton"));
        multiButton->setEnabled(true);
        multiButton->setMinimumSize(QSize(50, 50));
        multiButton->setMaximumSize(QSize(50, 50));
        multiButton->setFont(font);

        gridLayout->addWidget(multiButton, 1, 3, 1, 1);

        subtractionButton = new QPushButton(widget);
        subtractionButton->setObjectName(QString::fromUtf8("subtractionButton"));
        subtractionButton->setEnabled(true);
        subtractionButton->setMinimumSize(QSize(50, 50));
        subtractionButton->setMaximumSize(QSize(50, 50));
        subtractionButton->setFont(font);

        gridLayout->addWidget(subtractionButton, 0, 2, 1, 1);

        deleteButton = new QPushButton(widget);
        deleteButton->setObjectName(QString::fromUtf8("deleteButton"));
        deleteButton->setEnabled(true);
        deleteButton->setMinimumSize(QSize(50, 50));
        deleteButton->setMaximumSize(QSize(50, 50));
        deleteButton->setFont(font);

        gridLayout->addWidget(deleteButton, 0, 3, 1, 1);

        num9B = new QPushButton(widget);
        num9B->setObjectName(QString::fromUtf8("num9B"));
        num9B->setEnabled(true);
        num9B->setMinimumSize(QSize(50, 50));
        num9B->setMaximumSize(QSize(50, 50));
        num9B->setFont(font);

        gridLayout->addWidget(num9B, 1, 2, 1, 1);

        num6B = new QPushButton(widget);
        num6B->setObjectName(QString::fromUtf8("num6B"));
        num6B->setEnabled(true);
        num6B->setMinimumSize(QSize(50, 50));
        num6B->setMaximumSize(QSize(50, 50));
        num6B->setFont(font);

        gridLayout->addWidget(num6B, 2, 2, 1, 1);

        num3B = new QPushButton(widget);
        num3B->setObjectName(QString::fromUtf8("num3B"));
        num3B->setEnabled(true);
        num3B->setMinimumSize(QSize(50, 50));
        num3B->setMaximumSize(QSize(50, 50));
        num3B->setFont(font);

        gridLayout->addWidget(num3B, 3, 2, 1, 1);

        num1B = new QPushButton(widget);
        num1B->setObjectName(QString::fromUtf8("num1B"));
        num1B->setEnabled(true);
        num1B->setMinimumSize(QSize(50, 50));
        num1B->setMaximumSize(QSize(50, 50));
        num1B->setFont(font);

        gridLayout->addWidget(num1B, 3, 0, 1, 1);

        num4B = new QPushButton(widget);
        num4B->setObjectName(QString::fromUtf8("num4B"));
        num4B->setEnabled(true);
        num4B->setMinimumSize(QSize(50, 50));
        num4B->setMaximumSize(QSize(50, 50));
        num4B->setFont(font);

        gridLayout->addWidget(num4B, 2, 0, 1, 1);

        num7B = new QPushButton(widget);
        num7B->setObjectName(QString::fromUtf8("num7B"));
        num7B->setEnabled(true);
        num7B->setMinimumSize(QSize(50, 50));
        num7B->setMaximumSize(QSize(50, 50));
        num7B->setFont(font);

        gridLayout->addWidget(num7B, 1, 0, 1, 1);

        equalButton = new QPushButton(widget);
        equalButton->setObjectName(QString::fromUtf8("equalButton"));
        equalButton->setEnabled(true);
        equalButton->setMinimumSize(QSize(50, 50));
        equalButton->setMaximumSize(QSize(50, 120));
        equalButton->setFont(font);

        gridLayout->addWidget(equalButton, 3, 3, 2, 1);


        retranslateUi(Widget);

        QMetaObject::connectSlotsByName(Widget);
    } // setupUi

    void retranslateUi(QWidget *Widget)
    {
        Widget->setWindowTitle(QCoreApplication::translate("Widget", "Widget", nullptr));
        num5B->setText(QCoreApplication::translate("Widget", "5", nullptr));
        num0B->setText(QCoreApplication::translate("Widget", "0", nullptr));
        leftButton->setText(QCoreApplication::translate("Widget", "(", nullptr));
        num2B->setText(QCoreApplication::translate("Widget", "2", nullptr));
        num8B->setText(QCoreApplication::translate("Widget", "8", nullptr));
        addButton->setText(QCoreApplication::translate("Widget", "+", nullptr));
        rightButton->setText(QCoreApplication::translate("Widget", ")", nullptr));
        clearButton->setText(QCoreApplication::translate("Widget", "C", nullptr));
        divideButton->setText(QCoreApplication::translate("Widget", "/", nullptr));
        multiButton->setText(QCoreApplication::translate("Widget", "*", nullptr));
        subtractionButton->setText(QCoreApplication::translate("Widget", "-", nullptr));
        deleteButton->setText(QCoreApplication::translate("Widget", "Del", nullptr));
        num9B->setText(QCoreApplication::translate("Widget", "9", nullptr));
        num6B->setText(QCoreApplication::translate("Widget", "6", nullptr));
        num3B->setText(QCoreApplication::translate("Widget", "3", nullptr));
        num1B->setText(QCoreApplication::translate("Widget", "1", nullptr));
        num4B->setText(QCoreApplication::translate("Widget", "4", nullptr));
        num7B->setText(QCoreApplication::translate("Widget", "7", nullptr));
        equalButton->setText(QCoreApplication::translate("Widget", "=", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Widget: public Ui_Widget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WIDGET_H
