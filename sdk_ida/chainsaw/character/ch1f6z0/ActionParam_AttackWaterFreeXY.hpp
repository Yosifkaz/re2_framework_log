#pragma once
#include ".\ActionParam_ChanceTimeBase.hpp"
class chainsaw::NameHash;
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::character::ch1f6z0::ActionParam_AttackWaterFreeXY : public chainsaw::character::ch1f6z0::ActionParam_ChanceTimeBase {
public:
    int32_t _ReadyMoveCountMin; // 0x28
    int32_t _ReadyMoveCountMax; // 0x2c
    via::AnimationCurve* _AttackDirectionX; // 0x30
    via::AnimationCurve* _AttackDirectionY; // 0x38
    float _FollowPlayerSpeedY; // 0x40
    float _FollowPlayerOffsetY; // 0x44
    chainsaw::NameHash* _AttackKeyName; // 0x48
}; // Size: 0x50
#pragma pack(pop)
