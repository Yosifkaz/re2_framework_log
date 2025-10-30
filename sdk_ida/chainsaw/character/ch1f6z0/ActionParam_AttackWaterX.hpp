#pragma once
#include ".\ActionParam_ChanceTimeBase.hpp"
class chainsaw::NameHash;
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::character::ch1f6z0::ActionParam_AttackWaterX : public chainsaw::character::ch1f6z0::ActionParam_ChanceTimeBase {
public:
    int32_t _ReadyMoveCountMin; // 0x28
    int32_t _ReadyMoveCountMax; // 0x2c
    via::AnimationCurve* _AttackDirectionX; // 0x30
    float _OffsetY; // 0x38
    char pad_3c[0x4];
    chainsaw::NameHash* _AttackKeyName; // 0x40
}; // Size: 0x48
#pragma pack(pop)
