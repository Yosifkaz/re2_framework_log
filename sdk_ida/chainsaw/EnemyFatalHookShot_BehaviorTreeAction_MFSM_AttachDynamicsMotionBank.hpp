#pragma once
#include ".\EnemyFatalHookShot_BehaviorTreeAction_MFSM_Base.hpp"
class via::motion::DynamicMotionBank;
#pragma pack(push, 1)
class chainsaw::EnemyFatalHookShot_BehaviorTreeAction_MFSM_AttachDynamicsMotionBank : public chainsaw::EnemyFatalHookShot_BehaviorTreeAction_MFSM_Base {
public:
    via::motion::DynamicMotionBank* GunBank; // 0x48
    via::motion::DynamicMotionBank* RopeBank; // 0x50
}; // Size: 0x58
#pragma pack(pop)
