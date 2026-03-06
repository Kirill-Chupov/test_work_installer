#include "mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QWidget{parent}
{
    Init();
}

void MainWindow::on_pb_next_window_clicked()
{
    if (installer_ == nullptr) {
        installer_ = std::make_unique<InstallerWindow>(this);
    }

    this->hide();
    installer_->show();
}

void MainWindow::Init()
{
    resize(WIDTH_, HEIGHT_);
    layout_->addWidget(lbl_name_candidate_);
    layout_->addWidget(pb_next_window_);

    connect(pb_next_window_, &QPushButton::clicked, this, &MainWindow::on_pb_next_window_clicked);
}
