/********************************************************************************
** Form generated from reading UI file 'gsponsor.ui'
**
** Created by: Qt User Interface Compiler version 6.7.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_GSPONSOR_H
#define UI_GSPONSOR_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGraphicsView>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QScrollBar>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Gsponsor
{
public:
    QWidget *centralwidget;
    QTabWidget *tabWidget;
    QWidget *gestionsponsor;
    QGroupBox *groupBox_3;
    QPushButton *pushButton_2;
    QPushButton *pushButton_3;
    QLabel *label_2;
    QLineEdit *lineEdit_2;
    QLineEdit *lineEdit_3;
    QLineEdit *lineEdit_4;
    QLabel *label_3;
    QLabel *label_4;
    QLabel *label_5;
    QPushButton *pushButton_7;
    QLineEdit *lineEdit_5;
    QComboBox *comboBox;
    QLabel *label_6;
    QGroupBox *groupBox_4;
    QPushButton *pushButton_4;
    QPushButton *pushButton_5;
    QPushButton *pushButton_6;
    QLabel *label;
    QLineEdit *lineEdit;
    QTableWidget *tableWidget;
    QScrollBar *verticalScrollBar;
    QWidget *tab_2;
    QGroupBox *groupBox;
    QGraphicsView *graphicsView;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *Gsponsor)
    {
        if (Gsponsor->objectName().isEmpty())
            Gsponsor->setObjectName("Gsponsor");
        Gsponsor->resize(962, 600);
        centralwidget = new QWidget(Gsponsor);
        centralwidget->setObjectName("centralwidget");
        tabWidget = new QTabWidget(centralwidget);
        tabWidget->setObjectName("tabWidget");
        tabWidget->setGeometry(QRect(0, 0, 901, 611));
        tabWidget->setStyleSheet(QString::fromUtf8("/* === Barre d\342\200\231onglets === */\n"
"QTabWidget::pane {\n"
"border: 1px solid #6694D4;\n"
"border-radius: 8px;\n"
"}\n"
"QTabBar::tab {\n"
"background: #c2dfee;\n"
"color: #0B3377;\n"
"padding: 8px 16px;\n"
"border-top-left-radius: 8px;\n"
"border-top-right-radius: 8px;\n"
"}\n"
"QTabBar::tab:selected {\n"
"background: #0B3377;\n"
"color: #FFFFFF;\n"
"}"));
        gestionsponsor = new QWidget();
        gestionsponsor->setObjectName("gestionsponsor");
        gestionsponsor->setStyleSheet(QString::fromUtf8("QWidget {\n"
"    background: #FFFCF8; /* Beige tres doux */\n"
"    color: #1a1a1a;\n"
"    font-family: \"Bahnschrift SemiBold\";\n"
"    font-size: 10pt;\n"
"}\n"
""));
        groupBox_3 = new QGroupBox(gestionsponsor);
        groupBox_3->setObjectName("groupBox_3");
        groupBox_3->setGeometry(QRect(0, 0, 281, 541));
        groupBox_3->setStyleSheet(QString::fromUtf8("QWidget {\n"
"    background: #FFFCF8; /* Beige tr\303\250s doux */\n"
"    color: #1a1a1a;\n"
"    font-family: \"Bahnschrift SemiBold\";\n"
"    font-size: 10pt;\n"
"}\n"
"\n"
"/* ==== GroupBox ==== */\n"
"QGroupBox {\n"
"    background-color: #FFFCF8; /* M\303\252me couleur que QWidget */\n"
"    border: 1px solid #6694D4; /* Bordure bleu clair */\n"
"    border-radius: 8px;\n"
"    margin-top: 12px;\n"
"    color: #0B3377; /* Bleu profond pour le texte */\n"
"}\n"
"\n"
"/* GroupBoxes sp\303\251cifiques */\n"
"QGroupBox#gestionProjets,\n"
"QGroupBox#statistiques {\n"
"    border: 2px solid #6694D4;\n"
"    background-color: #FFFCF8; /* M\303\252me fond */\n"
"}\n"
"\n"
"/* Titre des GroupBox */\n"
"QGroupBox::title {\n"
"    subcontrol-origin: margin;\n"
"    left: 10px;\n"
"    padding: 2px 6px;\n"
"    font-weight: bold;\n"
"    color: #0B3377;\n"
"    background-color: #FFFCF8; /* Pour que le titre se fonde avec le fond */\n"
"}\n"
"\n"
"QGroupBox#gestionProjets::title,\n"
"QGroupBox#statistiques::title "
                        "{\n"
"    color: #0B3377;\n"
"}\n"
""));
        pushButton_2 = new QPushButton(groupBox_3);
        pushButton_2->setObjectName("pushButton_2");
        pushButton_2->setGeometry(QRect(60, 400, 151, 41));
        pushButton_2->setStyleSheet(QString::fromUtf8("/* === Boutons === */\n"
"QPushButton {\n"
"border: 2px solid #6694D4; /* Bordure bleu clair */\n"
"border-radius: 10px;\n"
"padding: 8px 16px;\n"
"font-weight: bold;\n"
"color: #ffffff;\n"
"background-color: #0B3377; /* Bleu profond */\n"
"transition: all 0.3s ease;\n"
"}\n"
"\n"
"/* Effet \302\253 survol \302\273 lumineux */\n"
"QPushButton:hover {\n"
"background-color: #174CA4; /* Teinte un peu plus claire */\n"
"border: 2px solid #8CB6E8;\n"
"box-shadow: 0 0 8px rgba(102, 148, 212, 0.5);\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"background-color: #092A63;\n"
"box-shadow: none;\n"
"}"));
        pushButton_3 = new QPushButton(groupBox_3);
        pushButton_3->setObjectName("pushButton_3");
        pushButton_3->setGeometry(QRect(60, 460, 151, 41));
        pushButton_3->setStyleSheet(QString::fromUtf8("/* === Boutons === */\n"
"QPushButton {\n"
"border: 2px solid #6694D4; /* Bordure bleu clair */\n"
"border-radius: 10px;\n"
"padding: 8px 16px;\n"
"font-weight: bold;\n"
"color: #ffffff;\n"
"background-color: #0B3377; /* Bleu profond */\n"
"transition: all 0.3s ease;\n"
"}\n"
"\n"
"/* Effet \302\253 survol \302\273 lumineux */\n"
"QPushButton:hover {\n"
"background-color: #174CA4; /* Teinte un peu plus claire */\n"
"border: 2px solid #8CB6E8;\n"
"box-shadow: 0 0 8px rgba(102, 148, 212, 0.5);\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"background-color: #092A63;\n"
"box-shadow: none;\n"
"}"));
        label_2 = new QLabel(groupBox_3);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(10, 50, 81, 16));
        label_2->setStyleSheet(QString::fromUtf8(""));
        lineEdit_2 = new QLineEdit(groupBox_3);
        lineEdit_2->setObjectName("lineEdit_2");
        lineEdit_2->setGeometry(QRect(140, 50, 113, 24));
        lineEdit_2->setStyleSheet(QString::fromUtf8("/* === Champs de texte === */\n"
"QLineEdit, QPlainTextEdit, QDateEdit, QComboBox {\n"
"background: #FFFFFF; /* Toujours blanc pour contraste */\n"
"border: 1px solid #C0BCDC;\n"
"border-radius: 6px;\n"
"padding: 6px 8px;\n"
"color: #1a1a1a;\n"
"}\n"
"QLineEdit:focus, QPlainTextEdit:focus, QDateEdit:focus, QComboBox:focus {\n"
"border: 1px solid #6694D4;\n"
"box-shadow: 0 0 6px rgba(102, 148, 212, 0.4);\n"
"}"));
        lineEdit_3 = new QLineEdit(groupBox_3);
        lineEdit_3->setObjectName("lineEdit_3");
        lineEdit_3->setGeometry(QRect(140, 90, 113, 24));
        lineEdit_3->setStyleSheet(QString::fromUtf8("/* === Champs de texte === */\n"
"QLineEdit, QPlainTextEdit, QDateEdit, QComboBox {\n"
"background: #FFFFFF; /* Toujours blanc pour contraste */\n"
"border: 1px solid #C0BCDC;\n"
"border-radius: 6px;\n"
"padding: 6px 8px;\n"
"color: #1a1a1a;\n"
"}\n"
"QLineEdit:focus, QPlainTextEdit:focus, QDateEdit:focus, QComboBox:focus {\n"
"border: 1px solid #6694D4;\n"
"box-shadow: 0 0 6px rgba(102, 148, 212, 0.4);\n"
"}"));
        lineEdit_4 = new QLineEdit(groupBox_3);
        lineEdit_4->setObjectName("lineEdit_4");
        lineEdit_4->setGeometry(QRect(140, 130, 113, 24));
        lineEdit_4->setStyleSheet(QString::fromUtf8("/* === Champs de texte === */\n"
"QLineEdit, QPlainTextEdit, QDateEdit, QComboBox {\n"
"background: #FFFFFF; /* Toujours blanc pour contraste */\n"
"border: 1px solid #C0BCDC;\n"
"border-radius: 6px;\n"
"padding: 6px 8px;\n"
"color: #1a1a1a;\n"
"}\n"
"QLineEdit:focus, QPlainTextEdit:focus, QDateEdit:focus, QComboBox:focus {\n"
"border: 1px solid #6694D4;\n"
"box-shadow: 0 0 6px rgba(102, 148, 212, 0.4);\n"
"}"));
        label_3 = new QLabel(groupBox_3);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(10, 90, 49, 21));
        label_3->setStyleSheet(QString::fromUtf8(""));
        label_4 = new QLabel(groupBox_3);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(10, 130, 121, 21));
        label_4->setStyleSheet(QString::fromUtf8(""));
        label_5 = new QLabel(groupBox_3);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(10, 170, 121, 21));
        label_5->setStyleSheet(QString::fromUtf8(""));
        pushButton_7 = new QPushButton(groupBox_3);
        pushButton_7->setObjectName("pushButton_7");
        pushButton_7->setGeometry(QRect(60, 340, 151, 41));
        pushButton_7->setStyleSheet(QString::fromUtf8("/* === Boutons === */\n"
"QPushButton {\n"
"border: 2px solid #6694D4; /* Bordure bleu clair */\n"
"border-radius: 10px;\n"
"padding: 8px 16px;\n"
"font-weight: bold;\n"
"color: #ffffff;\n"
"background-color: #0B3377; /* Bleu profond */\n"
"transition: all 0.3s ease;\n"
"}\n"
"\n"
"/* Effet \302\253 survol \302\273 lumineux */\n"
"QPushButton:hover {\n"
"background-color: #174CA4; /* Teinte un peu plus claire */\n"
"border: 2px solid #8CB6E8;\n"
"box-shadow: 0 0 8px rgba(102, 148, 212, 0.5);\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"background-color: #092A63;\n"
"box-shadow: none;\n"
"}"));
        lineEdit_5 = new QLineEdit(groupBox_3);
        lineEdit_5->setObjectName("lineEdit_5");
        lineEdit_5->setGeometry(QRect(140, 170, 113, 24));
        lineEdit_5->setStyleSheet(QString::fromUtf8("/* === Champs de texte === */\n"
"QLineEdit, QPlainTextEdit, QDateEdit, QComboBox {\n"
"background: #FFFFFF; /* Toujours blanc pour contraste */\n"
"border: 1px solid #C0BCDC;\n"
"border-radius: 6px;\n"
"padding: 6px 8px;\n"
"color: #1a1a1a;\n"
"}\n"
"QLineEdit:focus, QPlainTextEdit:focus, QDateEdit:focus, QComboBox:focus {\n"
"border: 1px solid #6694D4;\n"
"box-shadow: 0 0 6px rgba(102, 148, 212, 0.4);\n"
"}"));
        comboBox = new QComboBox(groupBox_3);
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->setObjectName("comboBox");
        comboBox->setGeometry(QRect(140, 220, 111, 24));
        comboBox->setStyleSheet(QString::fromUtf8("/* === Champs de texte === */\n"
"QLineEdit, QPlainTextEdit, QDateEdit, QComboBox {\n"
"background: #FFFFFF; /* Toujours blanc pour contraste */\n"
"border: 1px solid #C0BCDC;\n"
"border-radius: 6px;\n"
"padding: 6px 8px;\n"
"color: #1a1a1a;\n"
"}\n"
"QLineEdit:focus, QPlainTextEdit:focus, QDateEdit:focus, QComboBox:focus {\n"
"border: 1px solid #6694D4;\n"
"box-shadow: 0 0 6px rgba(102, 148, 212, 0.4);\n"
"}"));
        label_6 = new QLabel(groupBox_3);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(10, 220, 121, 21));
        label_6->setStyleSheet(QString::fromUtf8(""));
        groupBox_4 = new QGroupBox(gestionsponsor);
        groupBox_4->setObjectName("groupBox_4");
        groupBox_4->setGeometry(QRect(290, 0, 611, 541));
        groupBox_4->setStyleSheet(QString::fromUtf8("QWidget {\n"
"    background: #FFFCF8; /* Beige tr\303\250s doux */\n"
"    color: #1a1a1a;\n"
"    font-family: \"Bahnschrift SemiBold\";\n"
"    font-size: 10pt;\n"
"}\n"
"\n"
"/* ==== GroupBox ==== */\n"
"QGroupBox {\n"
"    background-color: #FFFCF8; /* M\303\252me couleur que QWidget */\n"
"    border: 1px solid #6694D4; /* Bordure bleu clair */\n"
"    border-radius: 8px;\n"
"    margin-top: 12px;\n"
"    color: #0B3377; /* Bleu profond pour le texte */\n"
"}\n"
"\n"
"/* GroupBoxes sp\303\251cifiques */\n"
"QGroupBox#gestionProjets,\n"
"QGroupBox#statistiques {\n"
"    border: 2px solid #6694D4;\n"
"    background-color: #FFFCF8; /* M\303\252me fond */\n"
"}\n"
"\n"
"/* Titre des GroupBox */\n"
"QGroupBox::title {\n"
"    subcontrol-origin: margin;\n"
"    left: 10px;\n"
"    padding: 2px 6px;\n"
"    font-weight: bold;\n"
"    color: #0B3377;\n"
"    background-color: #FFFCF8; /* Pour que le titre se fonde avec le fond */\n"
"}\n"
"\n"
"QGroupBox#gestionProjets::title,\n"
"QGroupBox#statistiques::title "
                        "{\n"
"    color: #0B3377;\n"
"}\n"
""));
        pushButton_4 = new QPushButton(groupBox_4);
        pushButton_4->setObjectName("pushButton_4");
        pushButton_4->setGeometry(QRect(20, 490, 151, 41));
        pushButton_4->setStyleSheet(QString::fromUtf8("/* === Boutons === */\n"
"QPushButton {\n"
"border: 2px solid #6694D4; /* Bordure bleu clair */\n"
"border-radius: 10px;\n"
"padding: 8px 16px;\n"
"font-weight: bold;\n"
"color: #ffffff;\n"
"background-color: #0B3377; /* Bleu profond */\n"
"transition: all 0.3s ease;\n"
"}\n"
"\n"
"/* Effet \302\253 survol \302\273 lumineux */\n"
"QPushButton:hover {\n"
"background-color: #174CA4; /* Teinte un peu plus claire */\n"
"border: 2px solid #8CB6E8;\n"
"box-shadow: 0 0 8px rgba(102, 148, 212, 0.5);\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"background-color: #092A63;\n"
"box-shadow: none;\n"
"}"));
        pushButton_5 = new QPushButton(groupBox_4);
        pushButton_5->setObjectName("pushButton_5");
        pushButton_5->setGeometry(QRect(180, 490, 221, 41));
        pushButton_5->setStyleSheet(QString::fromUtf8("/* === Boutons === */\n"
"QPushButton {\n"
"border: 2px solid #6694D4; /* Bordure bleu clair */\n"
"border-radius: 10px;\n"
"padding: 8px 16px;\n"
"font-weight: bold;\n"
"color: #ffffff;\n"
"background-color: #0B3377; /* Bleu profond */\n"
"transition: all 0.3s ease;\n"
"}\n"
"\n"
"/* Effet \302\253 survol \302\273 lumineux */\n"
"QPushButton:hover {\n"
"background-color: #174CA4; /* Teinte un peu plus claire */\n"
"border: 2px solid #8CB6E8;\n"
"box-shadow: 0 0 8px rgba(102, 148, 212, 0.5);\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"background-color: #092A63;\n"
"box-shadow: none;\n"
"}"));
        pushButton_6 = new QPushButton(groupBox_4);
        pushButton_6->setObjectName("pushButton_6");
        pushButton_6->setGeometry(QRect(410, 490, 171, 41));
        pushButton_6->setStyleSheet(QString::fromUtf8("/* === Boutons === */\n"
"QPushButton {\n"
"border: 2px solid #6694D4; /* Bordure bleu clair */\n"
"border-radius: 10px;\n"
"padding: 8px 16px;\n"
"font-weight: bold;\n"
"color: #ffffff;\n"
"background-color: #0B3377; /* Bleu profond */\n"
"transition: all 0.3s ease;\n"
"}\n"
"\n"
"/* Effet \302\253 survol \302\273 lumineux */\n"
"QPushButton:hover {\n"
"background-color: #174CA4; /* Teinte un peu plus claire */\n"
"border: 2px solid #8CB6E8;\n"
"box-shadow: 0 0 8px rgba(102, 148, 212, 0.5);\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"background-color: #092A63;\n"
"box-shadow: none;\n"
"}"));
        label = new QLabel(groupBox_4);
        label->setObjectName("label");
        label->setGeometry(QRect(10, 30, 61, 20));
        lineEdit = new QLineEdit(groupBox_4);
        lineEdit->setObjectName("lineEdit");
        lineEdit->setGeometry(QRect(70, 30, 541, 24));
        lineEdit->setStyleSheet(QString::fromUtf8("/* === Champs de texte === */\n"
"QLineEdit, QPlainTextEdit, QDateEdit, QComboBox {\n"
"background: #FFFFFF; /* Toujours blanc pour contraste */\n"
"border: 1px solid #C0BCDC;\n"
"border-radius: 6px;\n"
"padding: 6px 8px;\n"
"color: #1a1a1a;\n"
"}\n"
"QLineEdit:focus, QPlainTextEdit:focus, QDateEdit:focus, QComboBox:focus {\n"
"border: 1px solid #6694D4;\n"
"box-shadow: 0 0 6px rgba(102, 148, 212, 0.4);\n"
"}"));
        tableWidget = new QTableWidget(groupBox_4);
        tableWidget->setObjectName("tableWidget");
        tableWidget->setGeometry(QRect(20, 70, 591, 421));
        tableWidget->setStyleSheet(QString::fromUtf8("QTableWidget {\n"
"background: #FFFFFF; /* Fond blanc simple */\n"
"gridline-color: #E0E0E0;\n"
"alternate-background-color: #FAF9FA;\n"
"color: #1a1a1a;\n"
"}\n"
"QHeaderView::section {\n"
"background: #F5F5F5; /* Gris clair pour un look neutre */\n"
"color: #0B3377;\n"
"padding: 8px;\n"
"border: 1px solid #DDD;\n"
"font-weight: bold;\n"
"}"));
        verticalScrollBar = new QScrollBar(groupBox_4);
        verticalScrollBar->setObjectName("verticalScrollBar");
        verticalScrollBar->setGeometry(QRect(590, 70, 20, 421));
        verticalScrollBar->setOrientation(Qt::Orientation::Vertical);
        tabWidget->addTab(gestionsponsor, QString());
        tab_2 = new QWidget();
        tab_2->setObjectName("tab_2");
        groupBox = new QGroupBox(tab_2);
        groupBox->setObjectName("groupBox");
        groupBox->setGeometry(QRect(0, 0, 911, 551));
        groupBox->setStyleSheet(QString::fromUtf8("QWidget {\n"
"    background: #FFFCF8; /* Beige tres doux */\n"
"    color: #1a1a1a;\n"
"    font-family: \"Bahnschrift SemiBold\";\n"
"    font-size: 10pt;\n"
"}\n"
""));
        graphicsView = new QGraphicsView(groupBox);
        graphicsView->setObjectName("graphicsView");
        graphicsView->setGeometry(QRect(25, 21, 851, 481));
        tabWidget->addTab(tab_2, QString());
        Gsponsor->setCentralWidget(centralwidget);
        statusbar = new QStatusBar(Gsponsor);
        statusbar->setObjectName("statusbar");
        Gsponsor->setStatusBar(statusbar);

        retranslateUi(Gsponsor);

        tabWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(Gsponsor);
    } // setupUi

    void retranslateUi(QMainWindow *Gsponsor)
    {
        Gsponsor->setWindowTitle(QCoreApplication::translate("Gsponsor", "Gsponsor", nullptr));
#if QT_CONFIG(tooltip)
        tabWidget->setToolTip(QCoreApplication::translate("Gsponsor", "<html><head/><body><p>gestion des sponsors</p><p><br/></p></body></html>", nullptr));
#endif // QT_CONFIG(tooltip)
        groupBox_3->setTitle(QCoreApplication::translate("Gsponsor", "D\303\251tails du sponsor", nullptr));
        pushButton_2->setText(QCoreApplication::translate("Gsponsor", "modifier", nullptr));
        pushButton_3->setText(QCoreApplication::translate("Gsponsor", "supprimer", nullptr));
        label_2->setText(QCoreApplication::translate("Gsponsor", "identifiant:", nullptr));
        label_3->setText(QCoreApplication::translate("Gsponsor", "nom:", nullptr));
        label_4->setText(QCoreApplication::translate("Gsponsor", "num\303\251ro de t\303\251l\303\251phone", nullptr));
        label_5->setText(QCoreApplication::translate("Gsponsor", "montant sponsoris\303\251", nullptr));
        pushButton_7->setText(QCoreApplication::translate("Gsponsor", "Ajouter", nullptr));
        comboBox->setItemText(0, QCoreApplication::translate("Gsponsor", "Financi\303\251re", nullptr));
        comboBox->setItemText(1, QCoreApplication::translate("Gsponsor", "Financi\303\251re et \303\251quipement", nullptr));
        comboBox->setItemText(2, QCoreApplication::translate("Gsponsor", "Equipement", nullptr));
        comboBox->setItemText(3, QCoreApplication::translate("Gsponsor", "T\303\251chnique", nullptr));
        comboBox->setItemText(4, QString());

        label_6->setText(QCoreApplication::translate("Gsponsor", "Type de contribution", nullptr));
        groupBox_4->setTitle(QCoreApplication::translate("Gsponsor", "Liste des sponors", nullptr));
        pushButton_4->setText(QCoreApplication::translate("Gsponsor", "Exporter en pdf", nullptr));
        pushButton_5->setText(QCoreApplication::translate("Gsponsor", "Classement par contribution", nullptr));
        pushButton_6->setText(QCoreApplication::translate("Gsponsor", "Classement par ROI", nullptr));
        label->setText(QCoreApplication::translate("Gsponsor", "Recherche:", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(gestionsponsor), QCoreApplication::translate("Gsponsor", "Gestion des sponsors", nullptr));
        groupBox->setTitle(QString());
        tabWidget->setTabText(tabWidget->indexOf(tab_2), QCoreApplication::translate("Gsponsor", "statistiques", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Gsponsor: public Ui_Gsponsor {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_GSPONSOR_H
