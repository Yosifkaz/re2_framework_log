#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::InventoryPopupGuiBehavior;
class chainsaw::CraftWindowGuiBehavior;
class chainsaw::KeyTreasureInventoryGuiBehavior;
class chainsaw::FileSelectGuiBehavior;
class chainsaw::FileDetailGuiBehavior;
class chainsaw::KeyTreasureCombineGuiBehavior;
class chainsaw::FileGetGuiBehavior;
class chainsaw::VitalGuiBehavior;
class chainsaw::ItemWindowTabGuiBehavior;
class chainsaw::ItemSearchGuiBehavior;
#pragma pack(push, 1)
class chainsaw::ItemWindowGuiBehaviorHub : public chainsaw::AppObjectBase {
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
    chainsaw::FileSelectGuiBehavior* _FileSelectGuiBehavior_k__BackingField; // 0x20
    chainsaw::FileDetailGuiBehavior* _FileDetailGuiBehavior_k__BackingField; // 0x28
    chainsaw::FileGetGuiBehavior* _FileGetGuiBehavior_k__BackingField; // 0x30
    chainsaw::CraftWindowGuiBehavior* _CraftWindowGuiBehavior_k__BackingField; // 0x38
    chainsaw::VitalGuiBehavior* _VitalGuiBehavior_k__BackingField; // 0x40
    chainsaw::KeyTreasureInventoryGuiBehavior* _KeyTreasureInventoryGuiBehavior; // 0x48
    chainsaw::KeyTreasureCombineGuiBehavior* _KeyTreasureCombineGuiBehavior; // 0x50
    chainsaw::ItemWindowTabGuiBehavior* _TabGuiBehavior; // 0x58
    chainsaw::ItemSearchGuiBehavior* _ItemSearchGuiBehavior; // 0x60
}; // Size: 0x68
#pragma pack(pop)
