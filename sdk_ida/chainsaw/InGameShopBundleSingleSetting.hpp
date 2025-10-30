#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::ItemID__;
#pragma pack(push, 1)
class chainsaw::InGameShopBundleSingleSetting : public chainsaw::AppObjectBase {
public:
    int32_t _PurchaseItemId; // 0x10
    char pad_14[0x4];
    chainsaw::ItemID__* _BundleItemIds; // 0x18
}; // Size: 0x20
#pragma pack(pop)
