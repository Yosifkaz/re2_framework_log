#pragma once
#include ".\RailCarBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::EnemyBodyUpdater;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::RailCarBehaviorTreeAction_MFSM_EmBroken : public chainsaw::RailCarBehaviorTreeAction_MFSM_Base {
public:
    float DetectionRadius; // 0x58
    float IgnoreGrpundTime; // 0x5c
    chainsaw::EnemyBodyUpdater* BodyUpdater; // 0x60
    via::motion::Motion* Motion; // 0x68
    float IgnoreGroundTimer; // 0x70
    char pad_74[0x4];
}; // Size: 0x78
#pragma pack(pop)
