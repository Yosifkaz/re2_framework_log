#pragma once
#include "..\AppGuiObjectBase.hpp"
#include "..\..\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::commandmenu::CraftListGui::AppSelectItem_;
class via::gui::SelectItem;
class chainsaw::gui::commandmenu::CraftSlotGui;
class chainsaw::gui::commandmenu::CraftMenuDrawInfo;
class via::gui::ScrollList;
class via::gui::Panel;
class System::Action_2_System::Int32_System::Int32_;
#pragma pack(push, 1)
class chainsaw::gui::commandmenu::CraftListGui : public chainsaw::gui::AppGuiObjectBase {
public:
    class AppSelectItem : public chainsaw::gui::AppGuiObjectBase {
    public:
        chainsaw::gui::commandmenu::CraftSlotGui* _CraftSlotGui_k__BackingField; // 0x10
        via::gui::SelectItem* _SelectItem; // 0x18
    }; // Size: 0x20

    class AppSelectItem__ {
    }; // Size: 0x0

    class SetupParam : public chainsaw::AppObjectBase {
    public:
        chainsaw::gui::commandmenu::CraftMenuDrawInfo* DrawInfo; // 0x10
    }; // Size: 0x18

    int32_t _PrevSelectedSlotIndex_k__BackingField; // 0x10
    int32_t _CurrSelectedSlotIndex_k__BackingField; // 0x14
    int32_t _VisibleSlotNum_k__BackingField; // 0x18
    char pad_1c[0x4];
    via::gui::Panel* _RootPanel; // 0x20
    via::gui::ScrollList* _ScrollList; // 0x28
    System::Collections::Generic::List_1_chainsaw::gui::commandmenu::CraftListGui::AppSelectItem_* _AppSelectItems; // 0x30
    chainsaw::gui::commandmenu::CraftMenuDrawInfo* _CurrDrawInfo; // 0x38
    System::Action_2_System::Int32_System::Int32_* OnSelectionChanged; // 0x40
    System::Action_2_System::Int32_System::Int32_* OnVariationChanged; // 0x48
}; // Size: 0x50
#pragma pack(pop)
