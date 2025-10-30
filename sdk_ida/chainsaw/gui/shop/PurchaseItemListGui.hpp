#pragma once
#include "..\..\..\System\Nullable_1_via\gui\ListInputDirection_.hpp"
#include "..\..\AppObjectBase.hpp"
#include ".\InGameShopGuiObjectBase.hpp"
class chainsaw::gui::shop::PurchaseSelectItem;
class System::Collections::Generic::List_1_chainsaw::gui::shop::PurchaseItemBase_;
class chainsaw::CsInventoryController;
class chainsaw::ContextID;
class System::Collections::Generic::List_1_chainsaw::gui::shop::PurchaseSelectItem_;
class System::Collections::Generic::Dictionary_2_chainsaw::gui::shop::PurchaseItemCategory_System::Collections::Ge2763738703330358220;
class System::Collections::Generic::List_1_chainsaw::ItemID_;
class chainsaw::gui::shop::PurchaseItemBase;
class via::gui::ScrollList;
class chainsaw::gui::shop::ShopItem;
class System::Action_2_System::Int32_System::Int32_;
#pragma pack(push, 1)
class chainsaw::gui::shop::PurchaseItemListGui : public chainsaw::gui::shop::InGameShopGuiObjectBase {
public:
    class ItemSelectInfo : public chainsaw::AppObjectBase {
    public:
        int32_t ItemId; // 0x10
        int32_t Category; // 0x14
        int32_t SelectedIndex; // 0x18
        int32_t CursorIndex; // 0x1c
    }; // Size: 0x20

    class SetupParam : public chainsaw::AppObjectBase {
    public:
        chainsaw::CsInventoryController* InventoryController; // 0x10
        chainsaw::ContextID* User; // 0x18
        System::Collections::Generic::List_1_chainsaw::gui::shop::PurchaseItemBase_* PurchaseItemList; // 0x20
        System::Collections::Generic::List_1_chainsaw::ItemID_* SoldOutItemList; // 0x28
        int32_t Ptas; // 0x30
        int32_t SelectedIndex; // 0x34
        int32_t CursorIndex; // 0x38
        int32_t SelectedCategory; // 0x3c
        bool IsTransaction; // 0x40
        char pad_41[0x7];
    }; // Size: 0x48

    class __c {
    }; // Size: 0x0

    int32_t _CurrTargetCategory_k__BackingField; // 0x10
    int32_t _PrevSelectedIndex_k__BackingField; // 0x14
    int32_t _CurrSelectedIndex_k__BackingField; // 0x18
    char pad_1c[0x4];
    chainsaw::gui::shop::PurchaseItemBase* _CurrSelectedItem_k__BackingField; // 0x20
    chainsaw::gui::shop::PurchaseItemBase* _PrevSelectedItem_k__BackingField; // 0x28
    via::gui::ScrollList* _ScrollList; // 0x30
    System::Collections::Generic::Dictionary_2_chainsaw::gui::shop::PurchaseItemCategory_System::Collections::Ge2763738703330358220* _PurchaseItemsTable; // 0x38
    System::Collections::Generic::List_1_chainsaw::gui::shop::PurchaseSelectItem_* _AppSelectItems; // 0x40
    chainsaw::gui::shop::PurchaseSelectItem* _CurrAppSelectItem; // 0x48
    chainsaw::gui::shop::ShopItem* _DummyShopItem; // 0x50
    int32_t _CurrPtas; // 0x58
    char pad_5c[0x4];
    chainsaw::ContextID* _CurrUser; // 0x60
    chainsaw::CsInventoryController* _CurrInventoryController; // 0x68
    System::Nullable_1_via::gui::ListInputDirection_ _OldListInputDirection; // 0x70
    chainsaw::gui::shop::PurchaseItemListGui::ItemSelectInfo* DevSelectInfo; // 0x88
}; // Size: 0x90
#pragma pack(pop)
