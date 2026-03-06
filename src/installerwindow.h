#pragma once

#include <QWidget>
#include <QPushButton>
#include <QComboBox>
#include <QBoxLayout>

#include <memory>

#include "installer_base.h"

class InstallerWindow : public QWidget
{
    Q_OBJECT
public:
    explicit InstallerWindow(QWidget* main_window, QWidget *parent = nullptr);

private slots:
    void on_pb_install_clicked();
    void on_pb_back_clicked();

private:
    const int WIDTH_ = 600;
    const int HEIGHT_ = 400;

    QWidget* main_window_;
    std::unique_ptr<InstallerBase> installer_ptr_;

    QPushButton* pb_install_ = new QPushButton("Установить", this);
    QPushButton* pb_back_ = new QPushButton("Назад", this);
    QComboBox* cb_selector_ = new QComboBox(this);
    QVBoxLayout* layout_ = new QVBoxLayout(this);
    QHBoxLayout* layout_pb_ = new QHBoxLayout(this);


private:
    void Init();
    void CreateInstaller();
    void AddItems();
};
