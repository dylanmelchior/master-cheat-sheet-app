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
    CheatSheet(QString name, QVector<QString> categories, QVector<CheatSheetEntry> entries);

    QString name;

    QVector<QString> categories;

    QVector<CheatSheetEntry> entries;

private:


public slots:

signals:

};

#endif // CHEATSHEET_H
