#pragma once
#include ".\GimmickHookShot_BehaviorTreeAction_MFSM_Base.hpp"
class via::motion::DynamicMotionBank;
#pragma pack(push, 1)
class chainsaw::GimmickHookShot_BehaviorTreeAction_MFSM_AttachDynamicsMotionBank : public chainsaw::GimmickHookShot_BehaviorTreeAction_MFSM_Base {
public:
    via::motion::DynamicMotionBank* GunBank; // 0x50
    via::motion::DynamicMotionBank* RopeBank; // 0x58
}; // Size: 0x60
#pragma pack(pop)
