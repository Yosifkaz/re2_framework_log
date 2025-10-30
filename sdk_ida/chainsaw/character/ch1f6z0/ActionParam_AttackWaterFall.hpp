#pragma once
#include ".\ActionParamBase.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::character::ch1f6z0::ActionParam_AttackWaterFall : public chainsaw::character::ch1f6z0::ActionParamBase {
public:
    int32_t _ReadyMoveCount; // 0x18
    float _HitShotEndTime; // 0x1c
    chainsaw::NameHash* _AttackKeyName; // 0x20
}; // Size: 0x28
#pragma pack(pop)
