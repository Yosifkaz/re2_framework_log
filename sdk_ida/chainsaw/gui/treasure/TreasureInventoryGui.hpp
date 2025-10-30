#pragma once
#include "..\AppSelectItem.hpp"
#include ".\TreasureInventoryGuiObjectBase.hpp"
class via::gui::Panel;
class chainsaw::gui::treasure::VisibleRange;
class System::Action_2_System::Int32_chainsaw::gui::treasure::VisibleRange_;
class via::gui::ScrollGrid;
class System::Action_2_System::Int32_System::Int32_;
class System::Collections::Generic::List_1_chainsaw::gui::treasure::TreasureInventoryGui::TreasureInventorySelect18318479607417163579;
#pragma pack(push, 1)
class chainsaw::gui::treasure::TreasureInventoryGui : public chainsaw::gui::treasure::TreasureInventoryGuiObjectBase {
public:
    class TreasureInventorySelectItem : public chainsaw::gui::AppSelectItem {
    public:
        via::gui::Panel* _RestrictPanel; // 0x30
    }; // Size: 0x38

    class TreasureInventorySelectItem__ {
    }; // Size: 0x0

    int32_t _CurrCursorMode_k__BackingField; // 0x10
    int32_t _LastScrollDirection_k__BackingField; // 0x14
    int32_t _CurrColumnCount_k__BackingField; // 0x18
    int32_t _CurrEdgeIndex_k__BackingField; // 0x1c
    chainsaw::gui::treasure::VisibleRange* _CurrVisibleRange_k__BackingField; // 0x20
    int32_t _PrevSelectedIndex_k__BackingField; // 0x28
    int32_t _CurrSelectedIndex_k__BackingField; // 0x2c
    int32_t __PrevSelectedDupIndex_k__BackingField; // 0x30
    int32_t __CurrSelectedDupIndex_k__BackingField; // 0x34
    bool _Active_k__BackingField; // 0x38
    char pad_39[0x7];
    via::gui::ScrollGrid* _ScrollGrid; // 0x40
    System::Collections::Generic::List_1_chainsaw::gui::treasure::TreasureInventoryGui::TreasureInventorySelect18318479607417163579* _SelectItemList; // 0x48
    System::Action_2_System::Int32_System::Int32_* OnSelectionChanged; // 0x50
    System::Action_2_System::Int32_chainsaw::gui::treasure::VisibleRange_* OnVisibleRangeChanged; // 0x58
}; // Size: 0x60
#pragma pack(pop)
