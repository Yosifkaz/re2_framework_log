#pragma once
#include "..\..\AppObjectBase.hpp"
class chainsaw::CsInventoryController;
class System::Collections::Generic::List_1_chainsaw::gui::shop::RewardItem_;
class chainsaw::Item;
class System::Collections::Generic::List_1_chainsaw::gui::shop::MinimumSellInfo_;
class chainsaw::ContextID;
class chainsaw::gui::shop::RewardItem;
class chainsaw::TreasureInventoryController;
class chainsaw::WeaponCustomManager;
class chainsaw::gui::shop::PurchaseItemBase;
class chainsaw::KeyItemInventoryController;
class System::Collections::Generic::List_1_chainsaw::gui::shop::CompareItem_;
class System::Collections::Generic::List_1_chainsaw::gui::shop::SellItem_;
class chainsaw::UniqueInventoryController;
class System::Collections::Generic::List_1_chainsaw::gui::shop::PurchaseItemBase_;
class System::Collections::Generic::List_1_chainsaw::ItemID_;
class System::Collections::Generic::List_1_chainsaw::Item_;
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopGuiParamHub : public chainsaw::AppObjectBase {
public:
    class PurchaseParam : public chainsaw::gui::shop::InGameShopGuiParamHub::StateParamBase {
    public:
        int32_t _LastSelectedCategory_k__BackingField; // 0x10
        int32_t _LastSelectedIndex_k__BackingField; // 0x14
        int32_t _LastCursorIndex_k__BackingField; // 0x18
    }; // Size: 0x1c

    class CasePurchaseParam : public chainsaw::gui::shop::InGameShopGuiParamHub::StateParamBase {
    public:
        chainsaw::Item* _PurchaseItem_k__BackingField; // 0x10
        int32_t _PurchasePrice_k__BackingField; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class CustomParam : public chainsaw::gui::shop::InGameShopGuiParamHub::StateParamBase {
    public:
        int32_t _LastSelectedListIndex_k__BackingField; // 0x10
        int32_t _LastSelectedParamIndex_k__BackingField; // 0x14
        int32_t _LastSelectedParamCursorIndex_k__BackingField; // 0x18
    }; // Size: 0x1c

    class PreviewParam : public chainsaw::gui::shop::InGameShopGuiParamHub::StateParamBase {
    public:
        int32_t _TransitState_k__BackingField; // 0x10
    }; // Size: 0x14

    class ItemMoveParam : public chainsaw::gui::shop::InGameShopGuiParamHub::StateParamBase {
    public:
        int32_t _PrevState_k__BackingField; // 0x10
    }; // Size: 0x14

    class RewardParam : public chainsaw::gui::shop::InGameShopGuiParamHub::StateParamBase {
    public:
        int32_t _LastSelectedIndex_k__BackingField; // 0x10
        int32_t _LastBottomSelectedIndex_k__BackingField; // 0x14
        int32_t _LastSideSelectedIndex_k__BackingField; // 0x18
    }; // Size: 0x1c

    class CaseRewardParam : public chainsaw::gui::shop::InGameShopGuiParamHub::StateParamBase {
    public:
        chainsaw::gui::shop::RewardItem* _RewardItem_k__BackingField; // 0x10
        chainsaw::Item* _AddItem_k__BackingField; // 0x18
    }; // Size: 0x20

    class SellParam : public chainsaw::gui::shop::InGameShopGuiParamHub::StateParamBase {
    public:
        System::Collections::Generic::List_1_chainsaw::gui::shop::MinimumSellInfo_* _SavedSellItemList_k__BackingField; // 0x10
        int32_t _LastSelectedIndex_k__BackingField; // 0x18
        int32_t _LastCursorIndex_k__BackingField; // 0x1c
    }; // Size: 0x20

    class SetupParam : public chainsaw::AppObjectBase {
    public:
        chainsaw::ContextID* User; // 0x10
    }; // Size: 0x18

    class PurchaseCompareParam : public chainsaw::gui::shop::InGameShopGuiParamHub::StateParamBase {
    public:
        class __c__DisplayClass18_0 {
        public:
            char pad_0[0x10];
            chainsaw::WeaponCustomManager* mgr; // 0x10
        }; // Size: 0x18

        chainsaw::gui::shop::PurchaseItemBase* _TargetShopItem_k__BackingField; // 0x10
        chainsaw::Item* _TargetItem_k__BackingField; // 0x18
        System::Collections::Generic::List_1_chainsaw::gui::shop::CompareItem_* _CompareItems_k__BackingField; // 0x20
    }; // Size: 0x28

    class StateParamBase : public chainsaw::AppObjectBase {
    }; // Size: 0x10

    class __c {
    }; // Size: 0x0

    chainsaw::ContextID* _CurrUser_k__BackingField; // 0x10
    chainsaw::CsInventoryController* _InventoryController_k__BackingField; // 0x18
    chainsaw::TreasureInventoryController* _TreasureInventoryController_k__BackingField; // 0x20
    chainsaw::KeyItemInventoryController* _KeyItemInventoryController_k__BackingField; // 0x28
    chainsaw::UniqueInventoryController* _UniqueInventoryController_k__BackingField; // 0x30
    chainsaw::gui::shop::InGameShopGuiParamHub::PurchaseParam* _PurchaseParamHolder_k__BackingField; // 0x38
    chainsaw::gui::shop::InGameShopGuiParamHub::PurchaseCompareParam* _PurchaseCompareParamHolder_k__BackingField; // 0x40
    chainsaw::gui::shop::InGameShopGuiParamHub::CasePurchaseParam* _CasePurchaseParamHolder_k__BackingField; // 0x48
    chainsaw::gui::shop::InGameShopGuiParamHub::CustomParam* _CustomParamHolder_k__BackingField; // 0x50
    chainsaw::gui::shop::InGameShopGuiParamHub::PreviewParam* _PreviewParamHolder_k__BackingField; // 0x58
    chainsaw::gui::shop::InGameShopGuiParamHub::ItemMoveParam* _ItemMoveParamHolder_k__BackingField; // 0x60
    chainsaw::gui::shop::InGameShopGuiParamHub::RewardParam* _RewardParamHolder_k__BackingField; // 0x68
    chainsaw::gui::shop::InGameShopGuiParamHub::CaseRewardParam* _CaseRewardParamHolder_k__BackingField; // 0x70
    chainsaw::gui::shop::InGameShopGuiParamHub::SellParam* _SellParamHolder_k__BackingField; // 0x78
    int32_t _PtasCount_k__BackingField; // 0x80
    int32_t _SpinelCount_k__BackingField; // 0x84
    System::Collections::Generic::List_1_chainsaw::gui::shop::PurchaseItemBase_* _PurchaseItemList_k__BackingField; // 0x88
    System::Collections::Generic::List_1_chainsaw::ItemID_* _SoldOutItemList_k__BackingField; // 0x90
    System::Collections::Generic::List_1_chainsaw::Item_* _CurrCustomItemList_k__BackingField; // 0x98
    System::Collections::Generic::List_1_chainsaw::gui::shop::SellItem_* _CurrSellItemList_k__BackingField; // 0xa0
    System::Collections::Generic::List_1_chainsaw::gui::shop::RewardItem_* _CurrRewardItemList_k__BackingField; // 0xa8
    int32_t _PrevWindow_k__BackingField; // 0xb0
    int32_t _CurrWindow_k__BackingField; // 0xb4
}; // Size: 0xb8
#pragma pack(pop)
