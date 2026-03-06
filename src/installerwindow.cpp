#include "installerwindow.h"
#include <QLayoutItem>
#include <QString>

#include "installer_ubuntu.h"

InstallerWindow::InstallerWindow(QWidget* main_window, QWidget *parent)
    : QWidget{parent},
    main_window_{main_window},
    installer_ptr_()
{
    Init();
    AddItems();
}

void InstallerWindow::on_pb_install_clicked()
{
    int idx = cb_selector_->currentIndex();
    installer_ptr_->InstallPackage(idx);
}

void InstallerWindow::on_pb_back_clicked()
{
    this->hide();
    main_window_->show();
}

void InstallerWindow::Init()
{
    resize(WIDTH_, HEIGHT_);

    layout_->addWidget(cb_selector_);
    layout_pb_->addWidget(pb_back_);
    layout_pb_->addWidget(pb_install_);
    layout_->addLayout(layout_pb_);

    connect(pb_back_, &QPushButton::clicked, this, &InstallerWindow::on_pb_back_clicked);
    connect(pb_install_, &QPushButton::clicked, this, &InstallerWindow::on_pb_install_clicked);

    CreateInstaller();
}

void InstallerWindow::CreateInstaller()
{
    //В дальнейшем заменить на чтение переменной окружения
    QString variable_env = "ubuntu";

    if (variable_env == "ubuntu") {
        installer_ptr_ = std::make_unique<InstallerUbuntu>();
        return;
    }

    //Добавить поддержевые системы
    // if(variable_env == "Astra") {
    //     installer_ptr_ = std::make_unique<InstallerAstra>();
    //     return;
    // }

    throw std::invalid_argument("Invalid variable env");
}

void InstallerWindow::AddItems()
{
    cb_selector_->addItems(installer_ptr_->GetPackagesList());
}
