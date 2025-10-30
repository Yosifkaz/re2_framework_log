#pragma once
#include ".\PurchaseSelectItem.hpp"
#include ".\InGameShopGuiObjectBase.hpp"
#include "..\..\..\via\vec3.hpp"
#include "..\..\AppObjectBase.hpp"
class System::Action_2_System::Int32_System::Int32_;
class System::Collections::Generic::List_1_chainsaw::Item_;
class via::gui::ScrollList;
class via::gui::Panel;
class System::Collections::Generic::List_1_chainsaw::gui::shop::CustomItemListGui::AppSelectItem_;
#pragma pack(push, 1)
class chainsaw::gui::shop::CustomItemListGui : public chainsaw::gui::shop::InGameShopGuiObjectBase {
public:
    class AppSelectItem : public chainsaw::gui::shop::PurchaseSelectItem {
    }; // Size: 0xb8

    class AppSelectItem__ {
    }; // Size: 0x0

    class OpenParam : public chainsaw::AppObjectBase {
    public:
        int32_t SelectedIndex; // 0x10
        int32_t CursorIndex; // 0x14
        System::Collections::Generic::List_1_chainsaw::Item_* ItemList; // 0x18
    }; // Size: 0x20

    int32_t _PrevSelectedIndex_k__BackingField; // 0x10
    int32_t _CurrSelectedIndex_k__BackingField; // 0x14
    int32_t _PrevCursorIndex_k__BackingField; // 0x18
    int32_t _CurrCursorIndex_k__BackingField; // 0x1c
    via::vec3 __SelectItemOffset_k__BackingField; // 0x20
    char pad_3c[0x4];
    System::Collections::Generic::List_1_chainsaw::gui::shop::CustomItemListGui::AppSelectItem_* _AppSelectItems; // 0x40
    System::Collections::Generic::List_1_chainsaw::Item_* _CurrItemList; // 0x48
    System::Action_2_System::Int32_System::Int32_* OnSelectionChanged; // 0x50
    char pad_58[0x8];
}; // Size: 0x60
#pragma pack(pop)
