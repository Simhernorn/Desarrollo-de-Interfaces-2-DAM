/********************************************************************************
** Form generated from reading UI file 'drefrigeracion.ui'
**
** Created by: Qt User Interface Compiler version 6.12.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DREFRIGERACION_H
#define UI_DREFRIGERACION_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_DRefrigeracion
{
public:
    QVBoxLayout *verticalLayout_2;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label_4;
    QLineEdit *lePotencia;
    QPushButton *botonAplicar;
    QHBoxLayout *horizontalLayout;
    QPushButton *botonReducir;
    QPushButton *botonIncrementar;
    QPushButton *botonMaxima;
    QVBoxLayout *verticalLayout;
    QLabel *lDisponible;
    QLabel *lConsumida;

    void setupUi(QDialog *DRefrigeracion)
    {
        if (DRefrigeracion->objectName().isEmpty())
            DRefrigeracion->setObjectName("DRefrigeracion");
        DRefrigeracion->resize(329, 250);
        verticalLayout_2 = new QVBoxLayout(DRefrigeracion);
        verticalLayout_2->setObjectName("verticalLayout_2");
        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        label_4 = new QLabel(DRefrigeracion);
        label_4->setObjectName("label_4");

        horizontalLayout_2->addWidget(label_4);

        lePotencia = new QLineEdit(DRefrigeracion);
        lePotencia->setObjectName("lePotencia");

        horizontalLayout_2->addWidget(lePotencia);

        botonAplicar = new QPushButton(DRefrigeracion);
        botonAplicar->setObjectName("botonAplicar");

        horizontalLayout_2->addWidget(botonAplicar);


        verticalLayout_2->addLayout(horizontalLayout_2);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        botonReducir = new QPushButton(DRefrigeracion);
        botonReducir->setObjectName("botonReducir");

        horizontalLayout->addWidget(botonReducir);

        botonIncrementar = new QPushButton(DRefrigeracion);
        botonIncrementar->setObjectName("botonIncrementar");

        horizontalLayout->addWidget(botonIncrementar);

        botonMaxima = new QPushButton(DRefrigeracion);
        botonMaxima->setObjectName("botonMaxima");

        horizontalLayout->addWidget(botonMaxima);


        verticalLayout_2->addLayout(horizontalLayout);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        lDisponible = new QLabel(DRefrigeracion);
        lDisponible->setObjectName("lDisponible");

        verticalLayout->addWidget(lDisponible);

        lConsumida = new QLabel(DRefrigeracion);
        lConsumida->setObjectName("lConsumida");

        verticalLayout->addWidget(lConsumida);


        verticalLayout_2->addLayout(verticalLayout);


        retranslateUi(DRefrigeracion);

        QMetaObject::connectSlotsByName(DRefrigeracion);
    } // setupUi

    void retranslateUi(QDialog *DRefrigeracion)
    {
        DRefrigeracion->setWindowTitle(QCoreApplication::translate("DRefrigeracion", "Dialog", nullptr));
        label_4->setText(QCoreApplication::translate("DRefrigeracion", "Potencia", nullptr));
        botonAplicar->setText(QCoreApplication::translate("DRefrigeracion", "Aplicar", nullptr));
        botonReducir->setText(QCoreApplication::translate("DRefrigeracion", "Reducir", nullptr));
        botonIncrementar->setText(QCoreApplication::translate("DRefrigeracion", "Incrementar", nullptr));
        botonMaxima->setText(QCoreApplication::translate("DRefrigeracion", "M\303\241xima", nullptr));
        lDisponible->setText(QCoreApplication::translate("DRefrigeracion", "Potencia Disponible Total", nullptr));
        lConsumida->setText(QCoreApplication::translate("DRefrigeracion", "Potencia Consumida", nullptr));
    } // retranslateUi

};

namespace Ui {
    class DRefrigeracion: public Ui_DRefrigeracion {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DREFRIGERACION_H
