#pragma once
#include ".\Ch1c0z0_CP11_BehaviorTreeAction_MFSM_Base.hpp"
class via::motion::Motion;
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0_AO_BehaviorTreeAction_MFSM_RankMotionSpeed : public chainsaw::Ch1c0z0_CP11_BehaviorTreeAction_MFSM_Base {
public:
    via::motion::Motion* Motion; // 0x40
    via::motion::Motion* WeaponMotion; // 0x48
    chainsaw::NameHash* RankParamNameHash; // 0x50
}; // Size: 0x58
#pragma pack(pop)
