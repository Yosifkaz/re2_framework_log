#pragma once
#include ".\GrenadeShellGeneratorUserData.hpp"
class chainsaw::VariableColliderShape__;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0GrenadeShellGeneratorUserData : public chainsaw::GrenadeShellGeneratorUserData {
public:
    int32_t _ItemDropMax; // 0x70
    char pad_74[0x4];
    chainsaw::VariableColliderShape__* _NoGenerateAreas; // 0x78
    float _Fine_ArmIntervalTime; // 0x80
    float _Danger_ArmIntervalTime; // 0x84
    float _Climax_ArmIntervalTime; // 0x88
    float _GenerateGrenadeDistance; // 0x8c
    float _GenerateArmGrenadeDistance; // 0x90
    char pad_94[0x4];
}; // Size: 0x98
#pragma pack(pop)
