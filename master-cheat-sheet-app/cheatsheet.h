#ifndef CHEATSHEET_H
#define CHEATSHEET_H

#include <QString>
#include <QVector>
#include "cheatsheetentry.h"

class CheatSheet
{
public:
    CheatSheet();

    QString name;

    QVector<QString> categories;

    QVector<CheatSheetEntry> entries;

    void loadSheet(QString json);

    void updateEntry(CheatSheetEntry e);



};

#endif // CHEATSHEET_H
