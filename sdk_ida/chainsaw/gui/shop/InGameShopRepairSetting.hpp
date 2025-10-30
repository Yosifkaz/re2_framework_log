#pragma once
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::shop::InGameShopRepairSetting : public chainsaw::AppObjectBase {
public:
    class Setting : public chainsaw::AppObjectBase {
    public:
        int32_t _Difficulty; // 0x10
        int32_t _Commission; // 0x14
        float _DurabilityCost; // 0x18
        int32_t _RepairCost; // 0x1c
    }; // Size: 0x20

    class Setting__ {
    }; // Size: 0x0

    int32_t _ItemId; // 0x10
    char pad_14[0x4];
    chainsaw::gui::shop::InGameShopRepairSetting::Setting__* _Settings; // 0x18
}; // Size: 0x20
#pragma pack(pop)
