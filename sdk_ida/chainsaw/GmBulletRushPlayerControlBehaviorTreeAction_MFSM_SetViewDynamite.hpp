#pragma once
#include ".\GmBulletRushPlayerControlBehaviorTreeAction_MFSM_Base.hpp"
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::GmBulletRushPlayerControlBehaviorTreeAction_MFSM_SetViewDynamite : public chainsaw::GmBulletRushPlayerControlBehaviorTreeAction_MFSM_Base {
public:
    via::motion::Motion* _Motion; // 0x80
    int32_t _MotionLayer; // 0x88
    bool _bDynamiteView; // 0x8c
    char pad_8d[0x3];
}; // Size: 0x90
#pragma pack(pop)
