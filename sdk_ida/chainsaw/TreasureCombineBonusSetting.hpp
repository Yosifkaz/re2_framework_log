#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::TreasureCombineBonusSetting : public chainsaw::AppObjectBase {
public:
    int32_t _BonusType; // 0x10
    float _BonusRate; // 0x14
}; // Size: 0x18
#pragma pack(pop)
