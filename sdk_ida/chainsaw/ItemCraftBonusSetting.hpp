#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::ItemCraftBonusSetting : public chainsaw::AppObjectBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t _HasCount; // 0x10
        int32_t _BonusCount; // 0x14
        float _Probability; // 0x18
    }; // Size: 0x1c

    class Data__ {
    }; // Size: 0x0

    chainsaw::ItemCraftBonusSetting::Data__* _Datas; // 0x10
}; // Size: 0x18
#pragma pack(pop)
