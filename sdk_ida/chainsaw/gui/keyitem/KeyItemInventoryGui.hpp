#pragma once
#include ".\KeyItemInventoryGuiObjectBase.hpp"
#include "..\..\..\via\Range.hpp"
#include "..\..\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::gui::AppSelectItem_;
class via::gui::ScrollGrid;
class System::Action_2_System::Int32_System::Int32_;
class System::Action_1_via::Range_;
#pragma pack(push, 1)
class chainsaw::gui::keyitem::KeyItemInventoryGui : public chainsaw::gui::keyitem::KeyItemInventoryGuiObjectBase {
public:
    class DrawParam : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    int32_t _LastScrollDirection_k__BackingField; // 0x10
    via::Range _CurrVisibleRange_k__BackingField; // 0x14
    char pad_2c[0x4];
    via::gui::ScrollGrid* _ScrollGrid; // 0x30
    System::Collections::Generic::List_1_chainsaw::gui::AppSelectItem_* _SelectItemList; // 0x38
    System::Action_2_System::Int32_System::Int32_* OnSelectionChanged; // 0x40
    System::Action_1_via::Range_* OnVisibleRangeChanged; // 0x48
}; // Size: 0x50
#pragma pack(pop)
