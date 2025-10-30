#pragma once
#include ".\HitUserDataRoot.hpp"
#pragma pack(push, 1)
class chainsaw::collision::AttackUserData : public chainsaw::collision::HitUserDataRoot {
public:
    int32_t _AttackHitDataID; // 0xa0
    uint32_t _KeyNameHash; // 0xa4
    uint32_t _AttackID_k__BackingField; // 0xa8
    int32_t _AttackThroughCount_k__BackingField; // 0xac
}; // Size: 0xb0
#pragma pack(pop)
