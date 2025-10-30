#pragma once
#include ".\AppGuiObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::WeaponShortcutRegistSlotsGui_;
class via::gui::Panel;
class chainsaw::gui::WeaponShortcutRegistCursorRootGui;
#pragma pack(push, 1)
class chainsaw::gui::WeaponShortcutRegistRootGui : public chainsaw::gui::AppGuiObjectBase {
public:
    via::gui::Panel* _RootPanel; // 0x10
    chainsaw::gui::WeaponShortcutRegistCursorRootGui* _CursorRootGui; // 0x18
    System::Collections::Generic::List_1_chainsaw::gui::WeaponShortcutRegistSlotsGui_* _Slots; // 0x20
}; // Size: 0x28
#pragma pack(pop)
