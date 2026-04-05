#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_addButton_clicked()
{
    QString task = ui->lineEdit->text();
    if (task.isEmpty()) {
        ui->label->setText("User!! Enter Text!");
        return;
    }

    QListWidgetItem *newItem = new QListWidgetItem(task);
    newItem->setFlags(newItem->flags() | Qt::ItemIsUserCheckable);
    newItem->setCheckState(Qt::Unchecked);
    ui->listWidget->addItem(newItem);

    ui->lineEdit->clear();
    ui->label->setText("Added");
}

void MainWindow::on_deleteButton_clicked()
{
    QListWidgetItem *selectedItem = ui->listWidget->currentItem();
    if (selectedItem == nullptr) {
        ui->label->setText("Select a task to delete!");
        return;
    }
    delete selectedItem;
    ui->label->setText("Deleted");
}

void MainWindow::on_listWidget_itemDoubleClicked(QListWidgetItem *item)
{
    if (item->checkState() == Qt::Checked) {
        item->setCheckState(Qt::Unchecked);
    } else {
        item->setCheckState(Qt::Checked);
    }
}