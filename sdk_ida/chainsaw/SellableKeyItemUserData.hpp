#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class StratumBool__;
#pragma pack(push, 1)
class chainsaw::SellableKeyItemUserData : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        int32_t ID; // 0x10
        char pad_14[0x4];
        chainsaw::RuleStratum::StratumBool__* Sellable; // 0x18
    }; // Size: 0x20

    class Data__ {
    }; // Size: 0x0

    chainsaw::SellableKeyItemUserData::Data__* Datas; // 0x20
}; // Size: 0x28
#pragma pack(pop)
