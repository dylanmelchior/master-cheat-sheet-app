#include "cheatsheetentry.h"

//TODO: Error handling, name must always be something ie. no empty names.

CheatSheetEntry::CheatSheetEntry(QString cName, QVector<QString> cKeybinds, QString cDescription, QString category)
{
    if (cName.isEmpty())
    {
        // Error handling
    }
    this->commandName = cName;

    for(int i = 0; i < cKeybinds.size(); i++)
    {
        this->appendKeybind(cKeybinds[i]);
    }

    this->commandDescription = cDescription;

    this->commandCategory = category;
}

void CheatSheetEntry::appendKeybind(QString keybind){ this->commandKeybinds.push_back(keybind); }

void CheatSheetEntry::updateCommandDescription(QString newDescription){ this->commandDescription = newDescription; }

QString CheatSheetEntry::getCommandName(){ return this->commandName; }

QVector<QString> CheatSheetEntry::getCommandKeybinds(){ return this->commandKeybinds; }

QString CheatSheetEntry::getCommandDescription(){ return this->commandDescription; }
