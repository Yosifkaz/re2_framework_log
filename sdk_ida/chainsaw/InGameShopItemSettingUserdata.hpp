#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::InGameShopItemStockSetting;
class chainsaw::InGameShopItemCaptionSetting;
class chainsaw::gui::shop::ItemPriceSetting__;
class chainsaw::gui::shop::InGameShopRepairSetting__;
class chainsaw::InGameShopItemUnlockSetting;
class chainsaw::gui::shop::InGameShopAdjustParam;
class chainsaw::InGameShopItemSaleSetting;
#pragma pack(push, 1)
class chainsaw::InGameShopItemSettingUserdata : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t _ItemId; // 0x10
        char pad_14[0x4];
        chainsaw::gui::shop::ItemPriceSetting__* _PriceSettings; // 0x18
        chainsaw::InGameShopItemUnlockSetting* _UnlockSetting; // 0x20
        chainsaw::InGameShopItemStockSetting* _StockSetting; // 0x28
        chainsaw::InGameShopItemCaptionSetting* _CaptionSetting; // 0x30
        chainsaw::InGameShopItemSaleSetting* _SaleSetting; // 0x38
    }; // Size: 0x40

    class Data__ {
    }; // Size: 0x0

    chainsaw::gui::shop::InGameShopAdjustParam* _AdjustParam; // 0x20
    bool _IsRegistRepairSettings; // 0x28
    char pad_29[0x7];
    chainsaw::gui::shop::InGameShopRepairSetting__* _RepairSettings; // 0x30
    chainsaw::InGameShopItemSettingUserdata::Data__* _Datas; // 0x38
}; // Size: 0x40
#pragma pack(pop)
