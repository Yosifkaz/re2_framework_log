#pragma once
#include ".\Ch6CommonBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::Ch6CommonHeadUpdater;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::Ch6CommonBehaviorTreeAction_MFSM_McFatalSpeed : public chainsaw::Ch6CommonBehaviorTreeAction_MFSM_Base {
public:
    chainsaw::Ch6CommonHeadUpdater* __ch6CommonHead_k__BackingField; // 0x40
    float _McFatalSpeedRate; // 0x48
    char pad_4c[0x4];
    via::motion::Motion* __Motion_k__BackingField; // 0x50
}; // Size: 0x58
#pragma pack(pop)
