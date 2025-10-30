#pragma once
#include "..\share\SaveDataBase.hpp"
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
#include "..\AppSingletonBase.hpp"
class System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_chainsaw::InG17593982204531478864;
class chainsaw::gui::shop::InGameShopCustomUnlockSaveData__;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::Item_;
class chainsaw::gui::shop::InGameShopSellItemBackupSaveData__;
class chainsaw::gui::shop::InGameShopRewardSaveData__;
class System::Collections::Generic::Dictionary_2_chainsaw::ItemID_chainsaw::InGameShopItemModelParamUserData::It3503279162741211801;
class System::Collections::Generic::Dictionary_2_chainsaw::gui::shop::InGameShopSaleFlagType_System::Guid_;
class chainsaw::gui::shop::InGameShopItemStockSaveData__;
class System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::gui::shop::InGameShopRepairSetting_;
class System::Collections::Generic::Dictionary_2_chainsaw::ItemID_chainsaw::InGameShopSellQuestItemSetting_;
class chainsaw::GuiPrefabController;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::InGameShopItemCaptionSetting_;
class System::Collections::Generic::Dictionary_2_chainsaw::gui::shop::InGameShopUpdateFlagType_chainsaw::InGameSh8401776074733162057;
class chainsaw::gui::shop::InGameShopUpdateFlagSaveData__;
class System::Collections::Generic::Dictionary_2_System::Int32_System::Int32_;
class chainsaw::gui::shop::InGameShopSaleFlagSaveData__;
class chainsaw::gui::shop::InGameShopItemSaleInfoSaveData__;
class System::Collections::Generic::Dictionary_2_chainsaw::ItemID_chainsaw::InGameShopBundleSingleSetting_;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::InGameShopRewardSingleSetting_;
class System::Collections::Generic::Dictionary_2_chainsaw::ItemID_chainsaw::gui::shop::ShopItemSetting_;
class System::Collections::Generic::HashSet_1_System::Guid_;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::gui::shop::CustomUnlockData_;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::gui::shop::ShopItemInitialStock_;
class chainsaw::gui::shop::InGameShopAdjustParam;
class share::PrefabInstantiateResults;
class System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::gui::shop::PurchaseItemCategory_;
class chainsaw::gui::shop::InGameShopWeaponCustomMaxSaveData__;
class chainsaw::InGameShopFlowController;
class chainsaw::InGameShopItemSaleSingleSetting;
class System::Collections::Generic::HashSet_1_chainsaw::ItemID_;
class chainsaw::InGameShopManager;
class System::Collections::Generic::List_1_chainsaw::InGameShopManager::PrefabControllerHolder_;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::gui::shop::InGameShopRewardProgress_;
class System::Collections::Generic::HashSet_1_chainsaw::WeaponID_;
class chainsaw::ShopItemParam;
class chainsaw::TreasureCombineInfo;
class chainsaw::InGameShopGameOccurrenceObserver;
class chainsaw::gui::shop::InGameShopGlobalFlagHolder;
class chainsaw::GmWeaponMerchant;
class chainsaw::InGameShopUpdateFlagCatalogUserdata;
class share::MutexObject;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::gui::shop::ShopItemStock_;
class System::Collections::Generic::Dictionary_2_chainsaw::gui::shop::PurchaseItemCategory_chainsaw::InGameShopPu14862830040801790964;
class System::Collections::Generic::Dictionary_2_chainsaw::gui::shop::InGameShopUpdateFlagType_System::Guid_;
class System::Collections::Generic::Dictionary_2_chainsaw::gui::shop::InGameShopUpdateFlagType_System::Collection14636937492723015317;
class System::Collections::Generic::Dictionary_2_chainsaw::ItemID_chainsaw::InGameShopItemModelController_;
class System::Collections::Generic::HashSet_1_chainsaw::gui::shop::InGameShopUpdateFlagType_;
class System::Collections::Generic::HashSet_1_chainsaw::gui::shop::InGameShopSaleFlagType_;
class System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::gui::shop::ShopItemSaleInfo_;
class System::Action;
#pragma pack(push, 1)
class chainsaw::InGameShopManager : public AppSingletonBase {
public:
    class PrefabControllerHolder : public chainsaw::AppObjectBase {
    public:
        int32_t _ItemId_k__BackingField; // 0x10
        char pad_14[0x4];
        chainsaw::GuiPrefabController* _PrefabController_k__BackingField; // 0x18
    }; // Size: 0x20

    class PrefabControllerHolder__ {
    }; // Size: 0x0

    class GameSaveData : public share::SaveDataBase {
    public:
        chainsaw::gui::shop::InGameShopItemStockSaveData__* InGameShopItemStockSaveDatas; // 0x18
        chainsaw::gui::shop::InGameShopCustomUnlockSaveData__* InGameShopCustomUnlockSaveDatas; // 0x20
        chainsaw::gui::shop::InGameShopRewardSaveData__* InGameShopRewardSaveDatas; // 0x28
        chainsaw::gui::shop::InGameShopUpdateFlagSaveData__* InGameShopUpdateFlagSaveDatas; // 0x30
        chainsaw::gui::shop::InGameShopSaleFlagSaveData__* InGameShopSaleFlagSaveDatas; // 0x38
        chainsaw::gui::shop::InGameShopSellItemBackupSaveData__* InGameShopSellItemBackupSaveDatas; // 0x40
        chainsaw::gui::shop::InGameShopItemSaleInfoSaveData__* InGameShopItemSaleInfoSaveDatas; // 0x48
        int32_t SpinelCount; // 0x50
        bool IsFirstWelcomeDone; // 0x54
        char pad_55[0x3];
        chainsaw::gui::shop::InGameShopWeaponCustomMaxSaveData__* WeaponCustomMaxRecord; // 0x58
        bool IsTreasureCombined; // 0x60
        char pad_61[0x7];
    }; // Size: 0x68

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass174_0 {
    public:
        char pad_0[0x10];
        chainsaw::InGameShopItemSaleSingleSetting* e; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass226_0 {
    public:
        char pad_0[0x10];
        int32_t itemID; // 0x10
        char pad_14[0x4];
        chainsaw::InGameShopManager* __4__this; // 0x18
        bool isDummy; // 0x20
        bool isMoveFromPlayer; // 0x21
        char pad_22[0x6];
        chainsaw::ShopItemParam* param; // 0x28
        chainsaw::TreasureCombineInfo* info; // 0x30
    }; // Size: 0x38

    class __c__DisplayClass226_1 {
    public:
        char pad_0[0x10];
        share::PrefabInstantiateResults* result; // 0x10
        chainsaw::GmWeaponMerchant* merchant; // 0x18
        chainsaw::InGameShopManager::__c__DisplayClass226_0* CS___8__locals1; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass230_0 {
    public:
        char pad_0[0x10];
        int32_t itemId; // 0x10
    }; // Size: 0x14

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::InGameShopFlowController* _FlowController_k__BackingField; // 0x18
    int32_t _CurrSpinelCount_k__BackingField; // 0x20
    char pad_24[0x4];
    chainsaw::gui::shop::InGameShopAdjustParam* _InGameShopAdjustParam_k__BackingField; // 0x28
    chainsaw::gui::shop::InGameShopGlobalFlagHolder* _InGameShopGlobalFlagHolder_k__BackingField; // 0x30
    bool _IsFirstWelcomeDone_k__BackingField; // 0x38
    char pad_39[0x7];
    share::MutexObject* _WelcomeLockObj; // 0x40
    bool _IsTreasureCombined_k__BackingField; // 0x48
    char pad_49[0x7];
    share::MutexObject* _TreasureLockObj; // 0x50
    System::Collections::Generic::HashSet_1_chainsaw::WeaponID_* _WeaponCustomMAXFlagTable; // 0x58
    System::Guid _Ticket00MsgId_k__BackingField; // 0x60
    System::Collections::Generic::Dictionary_2_chainsaw::ItemID_chainsaw::gui::shop::ShopItemSetting_* _ShopItemSettingTable; // 0x80
    System::Collections::Generic::Dictionary_2_chainsaw::ItemID_chainsaw::InGameShopBundleSingleSetting_* _BundleSettingTable; // 0x88
    System::Collections::Generic::Dictionary_2_chainsaw::gui::shop::PurchaseItemCategory_chainsaw::InGameShopPu14862830040801790964* _CategorySettingTable; // 0x90
    System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::gui::shop::PurchaseItemCategory_* _PurchaseCategorySettingTable; // 0x98
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::InGameShopItemCaptionSetting_* _CaptionSettingTable; // 0xa0
    System::Collections::Generic::Dictionary_2_System::UInt32_System::Collections::Generic::List_1_chainsaw::InG17593982204531478864* _SaleSettingTable; // 0xa8
    System::Collections::Generic::Dictionary_2_chainsaw::gui::shop::InGameShopUpdateFlagType_System::Guid_* _UpdateFlagSettingTable; // 0xb0
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::InGameShopRewardSingleSetting_* _RewardSettingTable; // 0xb8
    System::Collections::Generic::Dictionary_2_chainsaw::gui::shop::InGameShopUpdateFlagType_chainsaw::InGameSh8401776074733162057* _StockAdditionSettingTable; // 0xc0
    System::Collections::Generic::Dictionary_2_chainsaw::gui::shop::InGameShopSaleFlagType_System::Guid_* _SaleFlagSettingTable; // 0xc8
    System::Collections::Generic::Dictionary_2_chainsaw::gui::shop::InGameShopUpdateFlagType_System::Collection14636937492723015317* _CustomUnlockSettingTable; // 0xd0
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::gui::shop::ShopItemInitialStock_* _InitialStockTable; // 0xd8
    chainsaw::InGameShopUpdateFlagCatalogUserdata* _InGameShopUpdateFlagCatalogUserdata; // 0xe0
    System::Collections::Generic::Dictionary_2_System::Int32_System::Int32_* _PurchaseOrderPriorityTable; // 0xe8
    System::Collections::Generic::Dictionary_2_System::Int32_System::Int32_* _SellOrderPriorityTable; // 0xf0
    System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::gui::shop::InGameShopRepairSetting_* _RepairSettingTable; // 0xf8
    System::Collections::Generic::HashSet_1_System::Guid_* _SaleCheckFlagTable; // 0x100
    System::Collections::Generic::Dictionary_2_chainsaw::ItemID_chainsaw::InGameShopSellQuestItemSetting_* _SellQuestItemSettingTable; // 0x108
    share::MutexObject* _LockObj; // 0x110
    int32_t _LastLoadedSpinelCount; // 0x118
    char pad_11c[0x4];
    chainsaw::InGameShopGameOccurrenceObserver* _GameOccurrenceObserver; // 0x120
    System::Collections::Generic::Dictionary_2_chainsaw::ItemID_chainsaw::InGameShopItemModelController_* _ControllerTable; // 0x128
    System::Collections::Generic::List_1_chainsaw::InGameShopManager::PrefabControllerHolder_* _PrefabControllerList; // 0x130
    share::MutexObject* _PrefabControllerLockObj; // 0x138
    System::Collections::Generic::HashSet_1_chainsaw::ItemID_* _InstantiateRequestHashSet; // 0x140
    System::Collections::Generic::Dictionary_2_chainsaw::ItemID_chainsaw::InGameShopItemModelParamUserData::It3503279162741211801* _ItemModelSettingTable; // 0x148
    int32_t _CurrModelItemID; // 0x150
    char pad_154[0x4];
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::gui::shop::ShopItemStock_* _CurrStockTable; // 0x158
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::gui::shop::CustomUnlockData_* _CurrCustomUnlockTable; // 0x160
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::gui::shop::InGameShopRewardProgress_* _CurrRewardProgressTable; // 0x168
    System::Collections::Generic::HashSet_1_chainsaw::gui::shop::InGameShopUpdateFlagType_* _CurrEnableUpdateFlagTable; // 0x170
    System::Collections::Generic::HashSet_1_chainsaw::gui::shop::InGameShopSaleFlagType_* _CurrEnableSaleFlagTable; // 0x178
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::Item_* _CurrSellItemBackupTable; // 0x180
    System::Collections::Generic::Dictionary_2_System::UInt32_chainsaw::gui::shop::ShopItemSaleInfo_* _CurrSaleInfoTable; // 0x188
    System::Action* OnSpinelCountChanged; // 0x190
    uint32_t _GameSaveDataVersion_k__BackingField; // 0x198
    uint32_t _GameSaveDataHash_k__BackingField; // 0x19c
}; // Size: 0x1a0
#pragma pack(pop)
