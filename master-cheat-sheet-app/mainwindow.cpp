#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    menu = new QMenuBar();
    this->setMenuBar(menu);
    QMenu *fileMenu = menu->addMenu("File");
    QAction *loadAction = fileMenu->addAction("Load New");

    container = new SheetContainer(this);
    setCentralWidget(container);   // MainWindow takes ownership

    connect(loadAction, &QAction::triggered,
            container, &SheetContainer::loadSheet);
}

MainWindow::~MainWindow()
{
    delete ui;
}

