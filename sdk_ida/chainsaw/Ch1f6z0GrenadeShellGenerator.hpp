#pragma once
#include ".\EmGrenadeShellGenerator.hpp"
class chainsaw::Ch1f6z0GrenadeShellGeneratorUserData;
class via::Joint;
class chainsaw::VariableColliderShape__;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0GrenadeShellGenerator : public chainsaw::EmGrenadeShellGenerator {
public:
    chainsaw::Ch1f6z0GrenadeShellGeneratorUserData* _UserData_k__BackingField; // 0xb0
    via::Joint* _GenerateJoint_k__BackingField; // 0xb8
    int32_t _ItemDropCount_k__BackingField; // 0xc0
    char pad_c4[0x4];
    chainsaw::VariableColliderShape__* _NoGenerateAreas_k__BackingField; // 0xc8
    float _ArmGenerateTimer_k__BackingField; // 0xd0
    bool _IsArmShell_k__BackingField; // 0xd4
    char pad_d5[0x3];
}; // Size: 0xd8
#pragma pack(pop)
