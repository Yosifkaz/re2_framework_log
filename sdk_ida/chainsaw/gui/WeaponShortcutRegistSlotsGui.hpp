#pragma once
#include ".\AppGuiObjectBase.hpp"
#include "..\..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::WeaponShortcutRegistSlotsGui::Slot_;
class via::gui::Panel;
class via::gui::Text;
class WeaponGui;
class BtnPCGui;
#pragma pack(push, 1)
class chainsaw::gui::WeaponShortcutRegistSlotsGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class Slot : public chainsaw::gui::AppGuiObjectBase {
    public:
        class RootState__ {
        }; // Size: 0x0

        class RootState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _SlotKind_k__BackingField; // 0x10
        char pad_14[0x4];
        via::gui::Panel* _RootPanel; // 0x18
        via::gui::Panel* _EquipIconPanel; // 0x20
        via::gui::Panel* _NumPanel; // 0x28
        via::gui::Panel* _PartsPanel; // 0x30
        via::gui::Panel* _BgPanel; // 0x38
        via::gui::Text* _NumText; // 0x40
        chainsaw::gui::WeaponShortcutHudSlotGui::SlotGui::WeaponGui* _WeaponGui; // 0x48
        chainsaw::gui::WeaponShortcutHudSlotGui::SlotGui::BtnPCGui* _BtnPCGui; // 0x50
    }; // Size: 0x58

    class Slot__ {
    }; // Size: 0x0

    via::gui::Panel* _RootPanel; // 0x10
    System::Collections::Generic::List_1_chainsaw::gui::WeaponShortcutRegistSlotsGui::Slot_* _Slots; // 0x18
}; // Size: 0x20
#pragma pack(pop)
