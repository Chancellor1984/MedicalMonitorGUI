#pragma once

#include <QtWidgets/QMainWindow>
#include "ui_MedicalMonitorGUI.h"

class MedicalMonitorGUI : public QMainWindow
{
    Q_OBJECT

public:
    MedicalMonitorGUI(QWidget *parent = nullptr);
    ~MedicalMonitorGUI();

private:
    Ui::MedicalMonitorGUIClass ui;
};

