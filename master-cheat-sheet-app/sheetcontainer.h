#ifndef SHEETCONTAINER_H
#define SHEETCONTAINER_H

#include "cheatsheet.h"
#include "qwidget.h"
#include "QFileDialog"
#include "QVBoxLayout"
#include "QLabel"

class SheetContainer : public QWidget
{
    Q_OBJECT

public:
    SheetContainer(QWidget *parent = nullptr);

    QVector<CheatSheet> loadedSheets;

private:

    CheatSheetEntry parseEntryJson(const QJsonObject& entry);

    QVBoxLayout* m_layout;

    void displaySheet(const CheatSheet& sheet);

public slots:

    void loadSheet();

};


#endif // SHEETCONTAINER_H
