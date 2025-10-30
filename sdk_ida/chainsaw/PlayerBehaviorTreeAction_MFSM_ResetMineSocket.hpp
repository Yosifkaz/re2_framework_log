#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_ResetMineSocket : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    int32_t Timing; // 0x30
    int32_t _StartWeaponID; // 0x34
}; // Size: 0x38
#pragma pack(pop)
