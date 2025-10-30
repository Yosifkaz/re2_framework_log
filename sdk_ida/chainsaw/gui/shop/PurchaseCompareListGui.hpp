#pragma once
#include ".\InGameShopGuiObjectBase.hpp"
#include "..\..\AppObjectBase.hpp"
class System::Action_2_System::Int32_System::Int32_;
class PurchaseCompareParam;
class chainsaw::gui::shop::PurchaseCompareItemGui;
class via::gui::ScrollList;
class chainsaw::gui::shop::CompareItem;
class System::Collections::Generic::List_1_chainsaw::gui::shop::PurchaseCompareItemGui_;
#pragma pack(push, 1)
class chainsaw::gui::shop::PurchaseCompareListGui : public chainsaw::gui::shop::InGameShopGuiObjectBase {
public:
    class SetupParam : public chainsaw::AppObjectBase {
    public:
        chainsaw::gui::shop::InGameShopGuiParamHub::PurchaseCompareParam* ParamHolder; // 0x10
    }; // Size: 0x18

    int32_t _PrevSelectedIndex_k__BackingField; // 0x10
    int32_t _CurrSelectedIndex_k__BackingField; // 0x14
    chainsaw::gui::shop::CompareItem* _CurrSelectedItem_k__BackingField; // 0x18
    via::gui::ScrollList* _ScrollList; // 0x20
    System::Collections::Generic::List_1_chainsaw::gui::shop::PurchaseCompareItemGui_* _AppSelectItems; // 0x28
    chainsaw::gui::shop::PurchaseCompareItemGui* _CurrAppSelectItem; // 0x30
    chainsaw::gui::shop::CompareItem* _DummyCompareItem; // 0x38
    chainsaw::gui::shop::PurchaseCompareListGui::SetupParam* _CurrParam; // 0x40
    System::Action_2_System::Int32_System::Int32_* OnSelectionChanged; // 0x48
}; // Size: 0x50
#pragma pack(pop)
