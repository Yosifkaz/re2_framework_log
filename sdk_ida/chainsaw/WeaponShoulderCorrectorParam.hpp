#pragma once
#include "..\via\Range.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::WeaponShoulderCorrectorParam : public chainsaw::AppObjectBase {
public:
    via::Range _WeaponShoulderCorrectorEnableDistance; // 0x10
    float _WeaponShoulderCorrectorDelayRateFast; // 0x28
    float _WeaponShoulderCorrectorDelayRateSlow; // 0x2c
    float _WeaponShoulderCorrectorDelayRateChangeDistance; // 0x30
}; // Size: 0x34
#pragma pack(pop)
