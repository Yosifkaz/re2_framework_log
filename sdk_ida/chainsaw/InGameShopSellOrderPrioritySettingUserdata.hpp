#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::InGameShopSellOrderPrioritySettingUserdata : public chainsaw::AppUserdataBase {
public:
    class Setting : public chainsaw::AppObjectBase {
    public:
        int32_t _ItemId; // 0x10
        int32_t _Priority; // 0x14
    }; // Size: 0x18

    class Setting__ {
    }; // Size: 0x0

    chainsaw::InGameShopSellOrderPrioritySettingUserdata::Setting__* _Settings; // 0x20
}; // Size: 0x28
#pragma pack(pop)
