#pragma once
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1d3z0::ConditionParam_PlayerRunaway : public chainsaw::AppObjectBase {
public:
    float _PlayerRunningTime; // 0x10
    float _PlayerBackAngle; // 0x14
    float _BackAttackWaitTime; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
