#pragma once
#include ".\GmBulletRushPlayerControlBehaviorTreeAction_MFSM_Base.hpp"
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::GmBulletRushPlayerControlBehaviorTreeAction_MFSM_Transform : public chainsaw::GmBulletRushPlayerControlBehaviorTreeAction_MFSM_Base {
public:
    via::motion::Motion* __Motion_k__BackingField; // 0x80
    bool _OneShot; // 0x88
    char pad_89[0x7];
}; // Size: 0x90
#pragma pack(pop)
