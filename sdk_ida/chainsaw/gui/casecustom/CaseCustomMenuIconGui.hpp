#pragma once
#include "..\CaseCustomGuiObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
class chainsaw::gui::casecustom::SlotBgGui;
class chainsaw::gui::AppSelectItem;
class chainsaw::gui::casecustom::ItemIconGui;
class chainsaw::gui::casecustom::ItemCountGui;
class via::gui::Panel;
class chainsaw::gui::casecustom::CaseCustomInfoBase;
#pragma pack(push, 1)
class chainsaw::gui::casecustom::CaseCustomMenuIconGui : public chainsaw::gui::CaseCustomGuiObjectBase {
public:
    class IconState__ {
    }; // Size: 0x0

    class IconState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::gui::AppSelectItem* _TargetSelectItem_k__BackingField; // 0x10
    chainsaw::gui::AppSelectItem* _MoveTargetSelectItem_k__BackingField; // 0x18
    chainsaw::gui::casecustom::CaseCustomInfoBase* _TargetInfo_k__BackingField; // 0x20
    via::gui::Panel* _RootPanel; // 0x28
    chainsaw::gui::casecustom::ItemIconGui* _ItemIconGui; // 0x30
    chainsaw::gui::casecustom::ItemCountGui* _ItemCountGui; // 0x38
    chainsaw::gui::casecustom::SlotBgGui* _SlotBgGui; // 0x40
    via::gui::Panel* _EquipPanel; // 0x48
    via::gui::Panel* _NewIconPanel; // 0x50
}; // Size: 0x58
#pragma pack(pop)
