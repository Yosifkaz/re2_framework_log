#pragma once
#include "..\..\AppObjectBase.hpp"
class chainsaw::InGameShopItemUnlockSetting;
class chainsaw::gui::shop::ItemPriceSetting;
class System::Collections::Generic::List_1_chainsaw::gui::shop::ItemPriceSetting_;
class chainsaw::InGameShopItemStockSetting;
#pragma pack(push, 1)
class chainsaw::gui::shop::ShopItemSetting : public chainsaw::AppObjectBase {
public:
    class __c__DisplayClass23_0 {
    public:
        char pad_0[0x10];
        chainsaw::gui::shop::ItemPriceSetting* setting; // 0x10
    }; // Size: 0x18

    int32_t _ItemId_k__BackingField; // 0x10
    char pad_14[0x4];
    System::Collections::Generic::List_1_chainsaw::gui::shop::ItemPriceSetting_* _PriceSettings_k__BackingField; // 0x18
    chainsaw::InGameShopItemUnlockSetting* _UnlockSetting_k__BackingField; // 0x20
    chainsaw::InGameShopItemStockSetting* _StockSetting_k__BackingField; // 0x28
}; // Size: 0x30
#pragma pack(pop)
