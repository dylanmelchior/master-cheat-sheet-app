#include "cheatsheet.h"

CheatSheet::CheatSheet(QString name, QVector<QString> categories, QVector<CheatSheetEntry> entries)
{

    this->name = name;

    this->categories = {};

    this->entries = entries;

}




