#pragma once
#include "..\share\CatalogRegisterBase.hpp"
class chainsaw::WeaponCustomUnlockSettingUserdata;
class chainsaw::InGameShopUpdateFlagSettingUserdata;
class chainsaw::InGameShopItemSettingUserdata;
class chainsaw::InGameShopSaleFlagSettingUserdata;
class chainsaw::InGameShopMessageSettingUserdata;
class chainsaw::InGameShopStockAdditionSettingUserdata;
class chainsaw::InGameShopBundleSettingUserdata;
class chainsaw::InGameShopRewardSettingUserdata;
class chainsaw::InGameShopPurchaseCategorySettingUserdata;
class chainsaw::InGameShopUpdateFlagCatalogUserdata;
class chainsaw::InGameShopSellOrderPrioritySettingUserdata;
class chainsaw::InGameShopItemModelSettingUserData;
class chainsaw::InGameShopItemModelParamUserData;
class chainsaw::InGameShopGlobalFlagSettingUserdata;
class chainsaw::InGameShopSellQuestItemUserdata;
#pragma pack(push, 1)
class chainsaw::InGameShopCatalogRegister : public share::CatalogRegisterBase {
public:
    char pad_51[0x7];
    chainsaw::InGameShopUpdateFlagSettingUserdata* _InGameShopUpdateFlagSettingUserdata; // 0x58
    chainsaw::InGameShopSaleFlagSettingUserdata* _InGameShopSaleFlagSettingUserdata; // 0x60
    chainsaw::InGameShopItemSettingUserdata* _InGameShopItemSettingUserdata; // 0x68
    chainsaw::InGameShopBundleSettingUserdata* _InGameShopBundleSettingUserdata; // 0x70
    chainsaw::InGameShopPurchaseCategorySettingUserdata* _InGameShopPurchaseCategorySettingUserdata; // 0x78
    chainsaw::InGameShopRewardSettingUserdata* _InGameShopRewardSettingUserdata; // 0x80
    chainsaw::InGameShopStockAdditionSettingUserdata* _InGameShopStockAdditionSettingUserdata; // 0x88
    chainsaw::WeaponCustomUnlockSettingUserdata* _WeaponCustomUnlockSettingUserdata; // 0x90
    chainsaw::InGameShopUpdateFlagCatalogUserdata* _InGameShopUpdateFlagCatalogUserdata; // 0x98
    chainsaw::InGameShopSellOrderPrioritySettingUserdata* _InGameShopSellOrderPrioritySettingUserdata; // 0xa0
    chainsaw::InGameShopItemModelSettingUserData* _InGameShopItemModelPrefabUserData; // 0xa8
    chainsaw::InGameShopItemModelParamUserData* _InGameShopItemModelUserData; // 0xb0
    chainsaw::InGameShopGlobalFlagSettingUserdata* _InGameShopGlobalFlagSettingUserdata; // 0xb8
    chainsaw::InGameShopSellQuestItemUserdata* _InGameShopSellQuestItemUserdata; // 0xc0
    chainsaw::InGameShopMessageSettingUserdata* _InGameShopMessageSettingUserdata; // 0xc8
}; // Size: 0xd0
#pragma pack(pop)
