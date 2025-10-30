#pragma once
#include ".\Ch6CommonBehaviorTreeAction_MFSM_Base.hpp"
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::Ch6CommonBehaviorBehaviorTreeAction_MFSM_EndBulletRushState : public chainsaw::Ch6CommonBehaviorTreeAction_MFSM_Base {
public:
    int32_t _ActionFrame; // 0x40
    bool _AnimStart; // 0x44
    char pad_45[0x3];
    via::motion::Motion* __Motion_k__BackingField; // 0x48
    int32_t _NowLayer; // 0x50
    char pad_54[0x4];
}; // Size: 0x58
#pragma pack(pop)
