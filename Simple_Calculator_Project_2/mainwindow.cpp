#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QString>
#include <QRegularExpression>
#include <QRegularExpressionMatch>

MainWindow::MainWindow(QWidget *parent): QMainWindow(parent), ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    flag = 0;
    ui->lineEdit->setText("0");
}

MainWindow::~MainWindow()
{
    delete ui;
}




// clear all.

void MainWindow::on_clear_clicked()
{
    ui->lineEdit->clear();
    ui->lineEdit->setText("0");
    flag = 0;
}


// clear last entered and for result clear all.

void MainWindow::on_clear_entry_clicked()
{
    if(flag == 0)
    {
        ui->lineEdit->clear();
        ui->lineEdit->setText("0");
        return;
    }


    QString input = ui->lineEdit->text();

    input.chop(1);
    if(!input.isEmpty())
    {
        ui->lineEdit->setText(input);
    }
    else
    {
        ui->lineEdit->setText("0");
        flag = 0;
    }
}




// digits ( 9 to 0 ) and dot.

void MainWindow::on_btn_1_clicked()
{
    if(flag == 0)
    {
        ui->lineEdit->clear();
        flag = 1;
    }
    QString input = ui->lineEdit->text();
    ui->lineEdit->setText(input + "1");
}


void MainWindow::on_btn_2_clicked()
{
    if(flag == 0)
    {
        ui->lineEdit->clear();
        flag = 1;
    }
    QString input = ui->lineEdit->text();
    ui->lineEdit->setText(input + "2");
}


void MainWindow::on_btn_3_clicked()
{
    if(flag == 0)
    {
        ui->lineEdit->clear();
        flag = 1;
    }
    QString input = ui->lineEdit->text();
    ui->lineEdit->setText(input + "3");
}


void MainWindow::on_btn_4_clicked()
{
    if(flag == 0)
    {
        ui->lineEdit->clear();
        flag = 1;
    }
    QString input = ui->lineEdit->text();
    ui->lineEdit->setText(input + "4");
}


void MainWindow::on_btn_5_clicked()
{
    if(flag == 0)
    {
        ui->lineEdit->clear();
        flag = 1;
    }
    QString input = ui->lineEdit->text();
    ui->lineEdit->setText(input + "5");
}


void MainWindow::on_btn_6_clicked()
{
    if(flag == 0)
    {
        ui->lineEdit->clear();
        flag = 1;
    }
    QString input = ui->lineEdit->text();
    ui->lineEdit->setText(input + "6");
}


void MainWindow::on_btn_7_clicked()
{
    if(flag == 0)
    {
        ui->lineEdit->clear();
        flag = 1;
    }
    QString input = ui->lineEdit->text();
    ui->lineEdit->setText(input + "7");
}


void MainWindow::on_btn_8_clicked()
{
    if(flag == 0)
    {
        ui->lineEdit->clear();
        flag = 1;
    }
    QString input = ui->lineEdit->text();
    ui->lineEdit->setText(input + "8");
}


void MainWindow::on_btn_9_clicked()
{
    if(flag == 0)
    {
        ui->lineEdit->clear();
        flag = 1;
    }
    QString input = ui->lineEdit->text();
    ui->lineEdit->setText(input + "9");
}


void MainWindow::on_btn_0_clicked()
{
    if(flag == 0)
    {
        ui->lineEdit->clear();
        flag = 1;
    }
    QString input = ui->lineEdit->text();
    ui->lineEdit->setText(input + "0");
}


void MainWindow::on_dot_clicked()
{
    QString input = ui->lineEdit->text();
    ui->lineEdit->setText(input + ".");
    flag = 1;
}





// add, sub, mul, div, mod.

void MainWindow::on_btn_add_clicked()
{
    QString input = ui->lineEdit->text();
    ui->lineEdit->setText(input + "+");
    flag = 1;
}


void MainWindow::on_btn_sub_clicked()
{
    QString input = ui->lineEdit->text();
    ui->lineEdit->setText(input + "-");
    flag = 1;
}


void MainWindow::on_btn_mul_clicked()
{
    QString input = ui->lineEdit->text();
    ui->lineEdit->setText(input + "*");
    flag = 1;
}


void MainWindow::on_btn_div_clicked()
{
    QString input = ui->lineEdit->text();
    ui->lineEdit->setText(input + "/");
    flag = 1;
}


void MainWindow::on_btn_mod_clicked()
{
    QString input = ui->lineEdit->text();
    ui->lineEdit->setText(input + "%");
    flag = 1;
}





// equal to operator.

void MainWindow::on_btn_equal_clicked()
{
    QString input = ui->lineEdit->text();

    if(flag == 0)
    {
        QRegularExpression regex("^[0-9+\\-*/%.]+$");
        QRegularExpressionMatch match = regex.match(input);
        if(match.hasMatch())
        {
            QRegularExpression regex("([\\d.]+)([+\\-*/%])");
            QRegularExpressionMatch match = regex.match(input);
            if(match.hasMatch())
            {
                flag = 1;
            }
        }
        else
        {
            ui->lineEdit->setText("Invalid expression");
        }
    }

    if(flag != 0)
    {
        QRegularExpression regex("([\\d.]+)([+\\-*/%])([\\d.]+)");
        QRegularExpressionMatch match = regex.match(input);

        if(match.hasMatch())
        {
            QRegularExpression regex("([\\d.]+)([+\\-*/%])([\\d.]+)([+\\-*/%])");
            QRegularExpressionMatch match = regex.match(input);

            QString leftOperandStr = match.captured(1);
            QString operatorStr = match.captured(2);
            QString rightOperandStr = match.captured(3);
            QString extraoperatorStr = match.captured(4);

            if(!extraoperatorStr.isEmpty())
            {
                ui->lineEdit->setText("Invalid input - Only 2 operand and 1 operator allowed");
                flag = 0;
                return;
            }

            QRegularExpression regex2("([\\d.]+)([+\\-*/%])([\\d.]+)");
            QRegularExpressionMatch match2 = regex2.match(input);

            leftOperandStr = match2.captured(1);
            operatorStr = match2.captured(2);
            rightOperandStr = match2.captured(3);

            bool ok1, ok2;
            double leftOperand = leftOperandStr.toDouble(&ok1);
            double rightOperand = rightOperandStr.toDouble(&ok2);

            if(ok1 && ok2)
            {
                double result = 0;
                if(operatorStr == "+")
                {
                    result = leftOperand + rightOperand;
                }
                else if(operatorStr == "-")
                {
                    result = leftOperand - rightOperand;
                }
                else if(operatorStr == "*")
                {
                    result = leftOperand * rightOperand;
                }
                else if(operatorStr == "/")
                {
                    if(rightOperand != 0)
                    {
                        result = leftOperand / rightOperand;
                    }
                    else
                    {
                        ui->lineEdit->setText("Division by zero error");
                        flag = 0;
                        return;
                    }
                }
                else if(operatorStr == "%")
                {
                    if(rightOperand != 0)
                    {
                        result = fmod(leftOperand, rightOperand);
                        //result = (int)leftOperand % (int)rightOperand;
                    }
                    else
                    {
                        ui->lineEdit->setText("Modulo by zero error");
                        flag = 0;
                        return;
                    }
                }
                ui->lineEdit->setText(QString::number(result));
                flag = 0;
            }
            else
            {
                ui->lineEdit->setText("Invalid input");
                flag = 0;
            }
        }
        else
        {
            ui->lineEdit->setText("Invalid expression");
            flag = 0;
        }
    }
}

