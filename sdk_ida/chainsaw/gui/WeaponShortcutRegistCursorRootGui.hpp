#pragma once
#include ".\AppGuiObjectBase.hpp"
class via::gui::Panel;
class chainsaw::gui::WeaponShortcutRegistCursorGui;
#pragma pack(push, 1)
class chainsaw::gui::WeaponShortcutRegistCursorRootGui : public chainsaw::gui::AppGuiObjectBase {
public:
    via::gui::Panel* _RootPanel; // 0x10
    chainsaw::gui::WeaponShortcutRegistCursorGui* _FocusCursor; // 0x18
    chainsaw::gui::WeaponShortcutRegistCursorGui* _UnFocusCursor; // 0x20
}; // Size: 0x28
#pragma pack(pop)
