#pragma once
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1f7z0::StepModework : public chainsaw::AppObjectBase {
public:
    int32_t _cntStep; // 0x10
    float _StepCntUpTimer; // 0x14
    int32_t _StepModeState; // 0x18
    float _StepModeStateTimer; // 0x1c
    float _AimTargetingTimer; // 0x20
    bool _EnablePlayerAimTargetingStep; // 0x24
    char pad_25[0x3];
}; // Size: 0x28
#pragma pack(pop)
