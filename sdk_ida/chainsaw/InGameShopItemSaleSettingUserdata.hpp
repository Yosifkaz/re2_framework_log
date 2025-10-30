#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::InGameShopItemSaleSingleSetting;
#pragma pack(push, 1)
class chainsaw::InGameShopItemSaleSettingUserdata : public chainsaw::AppUserdataBase {
public:
    class SaleSetting : public chainsaw::AppObjectBase {
    public:
        int32_t _ItemId; // 0x10
        char pad_14[0x4];
        chainsaw::InGameShopItemSaleSingleSetting* _Setting; // 0x18
    }; // Size: 0x20

    class SaleSetting__ {
    }; // Size: 0x0

    chainsaw::InGameShopItemSaleSettingUserdata::SaleSetting__* _Settings; // 0x20
}; // Size: 0x28
#pragma pack(pop)
