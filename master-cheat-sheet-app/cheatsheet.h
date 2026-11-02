#ifndef CHEATSHEET_H
#define CHEATSHEET_H

#include <QString>
#include <QVector>
#include "cheatsheetentry.h"
#include <QFile>
#include <QJsonDocument>
#include <QJsonArray>
#include <QJsonObject>

class CheatSheet
{
public:
    CheatSheet(const QString& fileName);

    QString name;

    QVector<QString> categories;

    QVector<CheatSheetEntry> entries;

    QVector<CheatSheetEntry> loadSheet(const QString& fileName);

    CheatSheetEntry parseEntryJson(const QJsonObject& entry);
};

#endif // CHEATSHEET_H
