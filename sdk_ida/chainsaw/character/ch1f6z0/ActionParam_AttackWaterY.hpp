#pragma once
#include ".\ActionParam_ChanceTimeBase.hpp"
class via::AnimationCurve;
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::character::ch1f6z0::ActionParam_AttackWaterY : public chainsaw::character::ch1f6z0::ActionParam_ChanceTimeBase {
public:
    int32_t _ReadyMoveCountMin; // 0x28
    int32_t _ReadyMoveCountMax; // 0x2c
    via::AnimationCurve* _AttackDirectionY; // 0x30
    chainsaw::NameHash* _AttackKeyName; // 0x38
}; // Size: 0x40
#pragma pack(pop)
