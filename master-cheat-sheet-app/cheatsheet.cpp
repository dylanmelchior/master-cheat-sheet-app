#include "cheatsheet.h"

CheatSheet::CheatSheet(const QString& fileName)
{

    this->name = fileName;

    this->categories = {};

    QVector<CheatSheetEntry> entries = loadSheet(fileName);

}

QVector<CheatSheetEntry> CheatSheet::loadSheet(const QString& fileName)
{
    QFile file(fileName);

    QJsonDocument document = QJsonDocument::fromJson(file.readAll());
    file.close();
    QJsonObject sheetJson = document.object();

    QJsonArray commandArray = sheetJson["commands"].toArray();
    QVector<CheatSheetEntry> entries;
    for (int i = 0; i < commandArray.size(); i++)
    {
        QJsonObject command = commandArray[i].toObject();
        entries.push_back(parseEntryJson(command));
    }

    return entries;
}

CheatSheetEntry CheatSheet::parseEntryJson(const QJsonObject& entry)
{
    QString cName = entry["name"].toString();
    QString cDescription = entry["description"].toString();
    QString cCategory = entry["category"].toString();

    QJsonArray keybindArray = entry["keybinds"].toArray();
    QVector<QString> keybinds;
    for (int i = 0; i < keybindArray.size(); i++)
    {
        keybinds.push_back(keybindArray[i].toString());
    }

    CheatSheetEntry e(cName, keybinds, cDescription, cCategory);
    return e;
}




