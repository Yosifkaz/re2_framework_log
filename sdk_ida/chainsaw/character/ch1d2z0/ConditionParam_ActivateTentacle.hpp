#pragma once
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1d2z0::ConditionParam_ActivateTentacle : public chainsaw::AppObjectBase {
public:
    int32_t _MaxCount; // 0x10
    float _HitPointPercentage; // 0x14
    float _ActionProbability; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
