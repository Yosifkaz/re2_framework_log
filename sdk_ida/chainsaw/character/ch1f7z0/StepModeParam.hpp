#pragma once
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1f7z0::StepModeParam : public chainsaw::AppObjectBase {
public:
    int32_t _MaxCntStep; // 0x10
    float _StepCntUpTime; // 0x14
    float _DisableStepTime; // 0x18
    float _DelHitDamage_DisableStepTime; // 0x1c
    float _EnableAimTargetingStep_Def; // 0x20
    float _EnableAimTargetingStep_Run; // 0x24
    float _EnableAimTargetingStep_Damage; // 0x28
}; // Size: 0x2c
#pragma pack(pop)
