#pragma once
#include "..\CaseCustomGuiObjectBase.hpp"
class System::Action_2_System::Int32_System::Int32_;
class chainsaw::gui::treasure::VisibleRange;
class System::Collections::Generic::List_1_System::Int32_;
class System::Collections::Generic::List_1_chainsaw::gui::AppSelectItem_;
class via::gui::ScrollGrid;
class System::Action_1_chainsaw::gui::treasure::VisibleRange_;
#pragma pack(push, 1)
class chainsaw::gui::casecustom::CharmInventoryGui : public chainsaw::gui::CaseCustomGuiObjectBase {
public:
    int32_t _CurrCursorMode_k__BackingField; // 0x10
    int32_t _LastScrollDirection_k__BackingField; // 0x14
    chainsaw::gui::treasure::VisibleRange* _CurrVisibleRange_k__BackingField; // 0x18
    int32_t __PrevSelectedIndex_k__BackingField; // 0x20
    int32_t __CurrSelectedIndex_k__BackingField; // 0x24
    int32_t __PrevSelectedDupIndex_k__BackingField; // 0x28
    int32_t __CurrSelectedDupIndex_k__BackingField; // 0x2c
    int32_t __CharmMaxNum_k__BackingField; // 0x30
    int32_t __GridCol_k__BackingField; // 0x34
    System::Collections::Generic::List_1_System::Int32_* __RemoveIndex_k__BackingField; // 0x38
    bool _Active_k__BackingField; // 0x40
    char pad_41[0x7];
    via::gui::ScrollGrid* _ScrollGrid; // 0x48
    System::Collections::Generic::List_1_chainsaw::gui::AppSelectItem_* _SelectItemList; // 0x50
    System::Action_2_System::Int32_System::Int32_* OnSelectionChanged; // 0x58
    System::Action_1_chainsaw::gui::treasure::VisibleRange_* OnVisibleRangeChanged; // 0x60
}; // Size: 0x68
#pragma pack(pop)
