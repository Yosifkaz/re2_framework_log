#pragma once
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
class chainsaw::gui::WeaponShortcutRegistRootGui;
class chainsaw::CsInventoryController;
class System::Action;
#pragma pack(push, 1)
class chainsaw::WeaponShortcutRegistGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class DrawParam2 : public chainsaw::AppObjectBase {
    public:
        chainsaw::CsInventoryController* InventoryController; // 0x10
    }; // Size: 0x18

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    int32_t _PrevFocusDirection_k__BackingField; // 0x1ec
    int32_t _CurrFocusDirection_k__BackingField; // 0x1f0
    int32_t _PrevFocusSlot_k__BackingField; // 0x1f4
    int32_t _CurrFocusSlot_k__BackingField; // 0x1f8
    char pad_1fc[0x4];
    chainsaw::WeaponShortcutRegistGuiBehavior::OpenParam* _OpenParam; // 0x200
    chainsaw::gui::WeaponShortcutRegistRootGui* _RootGui; // 0x208
    System::Action* _TransitDefaultAttacheCaseState; // 0x210
}; // Size: 0x218
#pragma pack(pop)
