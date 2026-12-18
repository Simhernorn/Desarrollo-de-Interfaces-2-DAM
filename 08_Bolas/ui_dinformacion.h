/********************************************************************************
** Form generated from reading UI file 'dinformacion.ui'
**
** Created by: Qt User Interface Compiler version 6.12.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DINFORMACION_H
#define UI_DINFORMACION_H

#include <QtCore/QVariant>
#include <QtWidgets/QAbstractButton>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_DInformacion
{
public:
    QVBoxLayout *verticalLayout;
    QListWidget *listaBolas;
    QDialogButtonBox *buttonBox;

    void setupUi(QDialog *DInformacion)
    {
        if (DInformacion->objectName().isEmpty())
            DInformacion->setObjectName("DInformacion");
        DInformacion->resize(367, 288);
        verticalLayout = new QVBoxLayout(DInformacion);
        verticalLayout->setObjectName("verticalLayout");
        listaBolas = new QListWidget(DInformacion);
        listaBolas->setObjectName("listaBolas");

        verticalLayout->addWidget(listaBolas);

        buttonBox = new QDialogButtonBox(DInformacion);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setOrientation(Qt::Orientation::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::StandardButton::Cancel|QDialogButtonBox::StandardButton::Ok);

        verticalLayout->addWidget(buttonBox);


        retranslateUi(DInformacion);
        QObject::connect(buttonBox, &QDialogButtonBox::accepted, DInformacion, qOverload<>(&QDialog::accept));
        QObject::connect(buttonBox, &QDialogButtonBox::rejected, DInformacion, qOverload<>(&QDialog::reject));

        QMetaObject::connectSlotsByName(DInformacion);
    } // setupUi

    void retranslateUi(QDialog *DInformacion)
    {
        DInformacion->setWindowTitle(QCoreApplication::translate("DInformacion", "Dialog", nullptr));
    } // retranslateUi

};

namespace Ui {
    class DInformacion: public Ui_DInformacion {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DINFORMACION_H
