#pragma once
#include "..\..\..\System\Enum.hpp"
#include ".\TreasureInventoryGuiObjectBase.hpp"
class chainsaw::InventoryItemBase;
class chainsaw::gui::AppSelectItem;
class chainsaw::gui::treasure::ItemCountGui;
class chainsaw::gui::CombineIconGui;
class chainsaw::gui::treasure::ItemIconGui;
class chainsaw::gui::JewelIconGui;
class chainsaw::gui::treasure::SlotBgGui;
class via::gui::Panel;
class chainsaw::gui::treasure::CheckBoxGui;
class chainsaw::gui::treasure::CoverGui;
#pragma pack(push, 1)
class chainsaw::gui::treasure::KeyTreasureInventoryItemIconGui : public chainsaw::gui::treasure::TreasureInventoryGuiObjectBase {
public:
    class IconState__ {
    }; // Size: 0x0

    class IconState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::gui::AppSelectItem* _TargetSelectItem_k__BackingField; // 0x10
    chainsaw::gui::AppSelectItem* _MoveTargetSelectItem_k__BackingField; // 0x18
    chainsaw::InventoryItemBase* _TargetInventoryItem_k__BackingField; // 0x20
    via::gui::Panel* _RootPanel; // 0x28
    chainsaw::gui::treasure::ItemIconGui* _ItemIconGui; // 0x30
    chainsaw::gui::treasure::ItemCountGui* _ItemCountGui; // 0x38
    chainsaw::gui::JewelIconGui* _JewelIconGui; // 0x40
    chainsaw::gui::CombineIconGui* _CombineIconGui; // 0x48
    chainsaw::gui::treasure::SlotBgGui* _SlotBgGui; // 0x50
    chainsaw::gui::treasure::CheckBoxGui* _CheckBoxGui; // 0x58
    chainsaw::gui::treasure::CoverGui* _CoverGui; // 0x60
    via::gui::Panel* _NewIcon; // 0x68
}; // Size: 0x70
#pragma pack(pop)
