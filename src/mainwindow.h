#pragma once

#include <QWidget>
#include <QLabel>
#include <QPushButton>
#include <QVBoxLayout>

#include <memory>

#include "installerwindow.h"

class MainWindow : public QWidget
{
    Q_OBJECT
public:
    explicit MainWindow(QWidget *parent = nullptr);
private slots:
    void on_pb_next_window_clicked();
private:
    const int WIDTH_ = 600;
    const int HEIGHT_ = 400;

    QLabel* lbl_name_candidate_ = new QLabel("Чупов Кирилл", this);
    QPushButton* pb_next_window_ = new QPushButton("Далее", this);
    QVBoxLayout* layout_ = new QVBoxLayout(this);

    std::unique_ptr<InstallerWindow> installer_;
private:
    void Init();
};

