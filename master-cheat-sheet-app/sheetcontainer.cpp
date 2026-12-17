#include "sheetcontainer.h"

SheetContainer::SheetContainer(QWidget *parent) : QWidget(parent) {
    m_layout = new QVBoxLayout(this);
}

void SheetContainer::loadSheet()
{

    QString fileName = QFileDialog::getOpenFileName(this, tr("Open New File"), "/", tr("Json Files (*.json)"));
    if (fileName.isEmpty()){
        return;
    }
    QFile file(fileName);
    if (!file.open(QIODevice::ReadOnly)) {
        qDebug() << "Could not open:" << file.errorString();
        return;
    }
    qDebug() << "File opened";

    QJsonDocument document = QJsonDocument::fromJson(file.readAll());
    file.close();
    QJsonObject sheetJson = document.object();

    QJsonArray commandArray = sheetJson["Commands"].toArray();
    QVector<CheatSheetEntry> entries;
    for (int i = 0; i < commandArray.size(); i++)
    {
        QJsonObject command = commandArray[i].toObject();
        entries.push_back(parseEntryJson(command));
    }

    CheatSheet s = CheatSheet(fileName, {}, entries);
    this->displaySheet(s);
    this->loadedSheets.push_back(s);
}

CheatSheetEntry SheetContainer::parseEntryJson(const QJsonObject& entry)
{
    QString cName = entry["Name"].toString();
    QString cDescription = entry["Description"].toString();
    QString cCategory = entry["Category"].toString();

    QJsonArray keybindArray = entry["Keybinds"].toArray();
    QVector<QString> keybinds;
    for (int i = 0; i < keybindArray.size(); i++)
    {
        keybinds.push_back(keybindArray[i].toString());
    }

    CheatSheetEntry e(cName, keybinds, cDescription, cCategory);
    return e;
}

void SheetContainer::displaySheet(const CheatSheet& sheet){

    m_layout->addWidget(new QLabel(sheet.name));

    for (const auto &e : sheet.entries){
        m_layout->addWidget(new QLabel(e.commandName));
        qDebug() << e.commandName;
        m_layout->addWidget(new QLabel(e.commandDescription));
        for (const auto &k : e.commandKeybinds){
            m_layout->addWidget(new QLabel(k));
            qDebug() << k;
        }
    }
}
