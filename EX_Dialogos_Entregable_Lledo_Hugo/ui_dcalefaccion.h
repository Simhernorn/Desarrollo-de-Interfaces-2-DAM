/********************************************************************************
** Form generated from reading UI file 'dcalefaccion.ui'
**
** Created by: Qt User Interface Compiler version 6.12.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DCALEFACCION_H
#define UI_DCALEFACCION_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_DCalefaccion
{
public:
    QVBoxLayout *verticalLayout_3;
    QHBoxLayout *horizontalLayout;
    QLabel *label;
    QComboBox *comboNumElementos;
    QGroupBox *groupBox;
    QWidget *layoutWidget;
    QVBoxLayout *verticalLayout;
    QRadioButton *rb10;
    QRadioButton *rb20;
    QVBoxLayout *verticalLayout_2;
    QLabel *lDisponible;
    QLabel *lConsumida;

    void setupUi(QDialog *DCalefaccion)
    {
        if (DCalefaccion->objectName().isEmpty())
            DCalefaccion->setObjectName("DCalefaccion");
        DCalefaccion->resize(400, 392);
        verticalLayout_3 = new QVBoxLayout(DCalefaccion);
        verticalLayout_3->setObjectName("verticalLayout_3");
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        label = new QLabel(DCalefaccion);
        label->setObjectName("label");

        horizontalLayout->addWidget(label);

        comboNumElementos = new QComboBox(DCalefaccion);
        comboNumElementos->setObjectName("comboNumElementos");

        horizontalLayout->addWidget(comboNumElementos);


        verticalLayout_3->addLayout(horizontalLayout);

        groupBox = new QGroupBox(DCalefaccion);
        groupBox->setObjectName("groupBox");
        layoutWidget = new QWidget(groupBox);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(30, 40, 45, 52));
        verticalLayout = new QVBoxLayout(layoutWidget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        rb10 = new QRadioButton(layoutWidget);
        rb10->setObjectName("rb10");

        verticalLayout->addWidget(rb10);

        rb20 = new QRadioButton(layoutWidget);
        rb20->setObjectName("rb20");

        verticalLayout->addWidget(rb20);


        verticalLayout_3->addWidget(groupBox);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName("verticalLayout_2");
        lDisponible = new QLabel(DCalefaccion);
        lDisponible->setObjectName("lDisponible");

        verticalLayout_2->addWidget(lDisponible);

        lConsumida = new QLabel(DCalefaccion);
        lConsumida->setObjectName("lConsumida");

        verticalLayout_2->addWidget(lConsumida);


        verticalLayout_3->addLayout(verticalLayout_2);


        retranslateUi(DCalefaccion);

        QMetaObject::connectSlotsByName(DCalefaccion);
    } // setupUi

    void retranslateUi(QDialog *DCalefaccion)
    {
        DCalefaccion->setWindowTitle(QCoreApplication::translate("DCalefaccion", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("DCalefaccion", "Elementos Calefactando", nullptr));
        groupBox->setTitle(QCoreApplication::translate("DCalefaccion", "Potencia de elementos", nullptr));
        rb10->setText(QCoreApplication::translate("DCalefaccion", "10", nullptr));
        rb20->setText(QCoreApplication::translate("DCalefaccion", "20", nullptr));
        lDisponible->setText(QCoreApplication::translate("DCalefaccion", "Disponible: 0", nullptr));
        lConsumida->setText(QCoreApplication::translate("DCalefaccion", "Consumida: 0", nullptr));
    } // retranslateUi

};

namespace Ui {
    class DCalefaccion: public Ui_DCalefaccion {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DCALEFACCION_H
