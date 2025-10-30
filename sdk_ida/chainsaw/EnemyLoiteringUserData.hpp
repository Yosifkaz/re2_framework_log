#pragma once
#include "..\via\Range.hpp"
#include ".\AppUserdataBase.hpp"
class via::physics::CollisionFilterResourceHolder;
#pragma pack(push, 1)
class chainsaw::EnemyLoiteringUserData : public chainsaw::AppUserdataBase {
public:
    bool _IsFlyEnemy; // 0x20
    char pad_21[0x3];
    float _OffsetY; // 0x24
    float _Distance; // 0x28
    char pad_2c[0x4];
    via::physics::CollisionFilterResourceHolder* _Filter; // 0x30
    float _ArrivalRadius; // 0x38
    via::Range _AngleRange; // 0x3c
    float _BackProbability; // 0x54
    float _WaitProbability; // 0x58
    via::Range _WaitTime; // 0x5c
}; // Size: 0x74
#pragma pack(pop)
