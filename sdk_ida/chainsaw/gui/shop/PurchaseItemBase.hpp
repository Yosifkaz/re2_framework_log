#pragma once
#include "..\..\AppObjectBase.hpp"
class chainsaw::gui::shop::ItemPrice;
class chainsaw::InGameShopItemUnlockSetting;
class chainsaw::InGameShopItemStockSetting;
#pragma pack(push, 1)
class chainsaw::gui::shop::PurchaseItemBase : public chainsaw::AppObjectBase {
public:
    int32_t _ItemId_k__BackingField; // 0x10
    int32_t _CurrStock_k__BackingField; // 0x14
    int32_t _CurrCaseCount_k__BackingField; // 0x18
    int32_t _CurrBoxCount_k__BackingField; // 0x1c
    int32_t _CurrSortPriority_k__BackingField; // 0x20
    int32_t _SalePercentage_k__BackingField; // 0x24
    bool _IsSoldOut_k__BackingField; // 0x28
    bool _IsNewMark_k__BackingField; // 0x29
    bool _IsNewArrival_k__BackingField; // 0x2a
    char pad_2b[0x1];
    int32_t _ItemSize; // 0x2c
    chainsaw::gui::shop::ItemPrice* _PriceSetting; // 0x30
    chainsaw::InGameShopItemUnlockSetting* _UnlockSetting; // 0x38
    chainsaw::InGameShopItemStockSetting* _StockSetting; // 0x40
}; // Size: 0x48
#pragma pack(pop)
