#pragma once
#include "..\..\AppObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
class chainsaw::gui::CaseCustomMenuGuiBehavior;
class chainsaw::ArmourySelectGuiBehavior;
class chainsaw::InventoryPopupGuiBehavior;
class chainsaw::gui::armoury::ArmouryTabGuiBehavior;
class chainsaw::ArmouryGuiBehavior;
class chainsaw::SaveLoadMenuGuiBehavior;
#pragma pack(push, 1)
class chainsaw::gui::armoury::ArmouryGuiBehaviorHub : public chainsaw::AppObjectBase {
public:
    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::InventoryPopupGuiBehavior* _PopupGuiBehavior_k__BackingField; // 0x18
    chainsaw::ArmouryGuiBehavior* _ArmouryGuiBehavior; // 0x20
    chainsaw::gui::armoury::ArmouryTabGuiBehavior* _ArmouryTabGuiBehavior; // 0x28
    chainsaw::SaveLoadMenuGuiBehavior* _SaveLoadMenuGuiBehavior; // 0x30
    chainsaw::ArmourySelectGuiBehavior* _ArmourySelectGuiBehavior; // 0x38
    chainsaw::gui::CaseCustomMenuGuiBehavior* _CaseCustomMenuGuiBehavior; // 0x40
}; // Size: 0x48
#pragma pack(pop)
