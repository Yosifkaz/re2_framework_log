#pragma once
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::WeaponShortcutHudSlotsGui_;
class chainsaw::CsInventoryController;
class chainsaw::PlayerHeadUpdater;
class chainsaw::WeaponShortcutGuiParamHolder;
#pragma pack(push, 1)
class chainsaw::WeaponShortcut2GuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        chainsaw::CsInventoryController* InventoryController; // 0x10
        int32_t FocusDirection; // 0x18
        int32_t FocusSlotIndex; // 0x1c
        int32_t DisplayType; // 0x20
        int32_t RegistDirection; // 0x24
    }; // Size: 0x28

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    float _RemainingDisplayTime_k__BackingField; // 0x1ec
    chainsaw::WeaponShortcut2GuiBehavior::OpenParam* _OpenParam; // 0x1f0
    System::Collections::Generic::List_1_chainsaw::gui::WeaponShortcutHudSlotsGui_* _Slots; // 0x1f8
    chainsaw::WeaponShortcutGuiParamHolder* _ParamHolder; // 0x200
    chainsaw::PlayerHeadUpdater* _HeadUpdater; // 0x208
}; // Size: 0x210
#pragma pack(pop)
