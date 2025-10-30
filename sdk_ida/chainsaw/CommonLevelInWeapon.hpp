#pragma once
#include ".\LevelInWeapon.hpp"
#pragma pack(push, 1)
class chainsaw::CommonLevelInWeapon : public chainsaw::LevelInWeapon {
public:
    int32_t _CommonCustomCategory; // 0x14
    int32_t _DamageRateLevel; // 0x18
    int32_t _WinceRateLevel; // 0x1c
    int32_t _BreakRateLevel; // 0x20
    int32_t _StoppingRateLevel; // 0x24
    int32_t _ExplosionRadiusLevel; // 0x28
    int32_t _ExplosionSensorRadiusLevel; // 0x2c
    int32_t _RandomRadiusLevel; // 0x30
    int32_t _RandomRadius_FitLevel; // 0x34
    int32_t _ReticleFitParamLevel; // 0x38
    int32_t _CameraRecoilParamLevel; // 0x3c
    int32_t _CameraShakeParamLevel; // 0x40
    int32_t _WeaponHandShakeParamLevel; // 0x44
    int32_t _ReticleGuiTypeLevel; // 0x48
    int32_t _AmmoMaxLevel; // 0x4c
    int32_t _ReloadNumLevel; // 0x50
}; // Size: 0x54
#pragma pack(pop)
