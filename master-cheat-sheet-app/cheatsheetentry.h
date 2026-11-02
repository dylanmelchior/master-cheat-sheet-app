#ifndef CHEATSHEETENTRY_H
#define CHEATSHEETENTRY_H

#include <QString>
#include <QVector>

/**
 * @brief The CheatSheetEntry class represents one entry for a cheat sheet. Each has a command name, associated keybindings
 * and a description.
 */
class CheatSheetEntry
{
public:
    CheatSheetEntry(QString cName, QVector<QString> cKeybinds, QString cDescription, QString category);

    /**
     * @brief commandName The name of the command.
     */
    QString commandName;

    /**
     * @brief commandKeybinds A vector of keybinds to perform this command.
     */
    QVector<QString> commandKeybinds;

    /**
     * @brief commandDescription A description of what this command does.
     */
    QString commandDescription;

    /**
     * @brief commandCategory The category for this command.
     */
    QString commandCategory;

    // Getters
    /**
     * @brief getCommandName Get the name of this command.
     * @return A QString.
     */
    QString getCommandName();

    /**
     * @brief getCommandKeybinds Get all keybinds associated with this command.
     * @return A QVector holding QStrings.
     */
    QVector<QString> getCommandKeybinds();

    /**
     * @brief getCommandDescription Get the description for this command.
     * @return A QString.
     */
    QString getCommandDescription();

    // Methods
    /**
     * @brief appendKeybind Add a keybind to this commands vector.
    */
    void appendKeybind(QString keybind);

    /**
     * @brief updateCommandDescription Update this commands description.
     */
    void updateCommandDescription(QString newDescription);
};

#endif // CHEATSHEETENTRY_H
