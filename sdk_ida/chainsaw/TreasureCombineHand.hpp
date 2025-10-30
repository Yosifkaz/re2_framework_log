#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::TreasureCombineHand : public chainsaw::AppObjectBase {
public:
    class Element : public chainsaw::AppObjectBase {
    public:
        int32_t _Position; // 0x10
        int32_t _ItemId; // 0x14
    }; // Size: 0x18

    class Element__ {
    }; // Size: 0x0

    int32_t _Point; // 0x10
    char pad_14[0x4];
    chainsaw::TreasureCombineHand::Element__* _Elements; // 0x18
}; // Size: 0x20
#pragma pack(pop)
