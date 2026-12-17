# Cheat Sheet App (Qt / C++)

A desktop app for loading and viewing keyboard-shortcut cheat sheets from JSON files.

## JSON Format

```json
{
  "Commands": [
    {
      "Name": "Cut Line",
      "Keybinds": ["Ctrl+X"],
      "Description": "Delete line & copy to clipboard",
      "Category": "Basic Editing"
    }
  ]
}
```

Keys are case-sensitive.

## Architecture

```
Data:  CheatSheetEntry, CheatSheet     → hold data only
I/O:   CheatSheetIO                    → file ↔ data
UI:    SheetContainer, MainWindow      → data ↔ screen
```

## Roadmap

Get each step working before moving to the next.

### Fix what's there
- [ ] **1. Clear before redisplaying.** Add `clearDisplay()` (loop `m_layout->takeAt(0)` and delete each widget) so loading a new file doesn't stack under the old one.
- [ ] **2. Clean sheet name.** Use `QFileInfo(fileName).baseName()` instead of the full path.
- [ ] **3. User-facing errors.** Use `QJsonParseError` and `QMessageBox::warning` when a file fails to open or parse.

### Make it look like a cheat sheet
- [ ] **4. Scroll area.** Wrap entries in a `QScrollArea` with `setWidgetResizable(true)`.
- [ ] **5. One widget per entry.** A `QGroupBox` per command (description + keybinds), or one row per entry: name left, keybinds right.
- [ ] **6. Group by category.** Bucket entries with `QMap<QString, QVector<CheatSheetEntry>>` and add one header per category.
- [ ] **7. Style keybinds.** Monospace font or a key-cap stylesheet:
  `QLabel { border: 1px solid gray; border-radius: 3px; padding: 2px 5px; }`

### Clean up the architecture
- [ ] **8. Move parsing to `CheatSheetIO`.** Move `parseEntryJson` and the JSON code out of `SheetContainer`. `loadSheet()` becomes: dialog → `CheatSheetIO::load()` → `displaySheet()`.
- [ ] **9. `CheatSheetView` widget.** Renders one `CheatSheet`, so `SheetContainer` only manages sheets.

### Features
- [ ] **10. Tabs.** `QTabWidget` in `SheetContainer`, one `CheatSheetView` tab per loaded sheet (uses `loadedSheets`).
- [ ] **11. Search.** `QLineEdit` at the top, `textChanged` → hide entries that don't match the name or description.
- [ ] **12. Save and edit.** `CheatSheetIO::save()` (`QJsonObject` → `QJsonDocument::toJson()`), plus a dialog to add or edit entries.
- [ ] **13. Recent files.** Store paths with `QSettings` and add a File → Recent menu.

**Priorities:** 1–5 make it usable · 8 is the planned refactor · 10–11 make it feel like a real app.
