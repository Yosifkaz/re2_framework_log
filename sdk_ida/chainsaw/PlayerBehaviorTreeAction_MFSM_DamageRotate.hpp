#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_DamageRotate : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    bool IsInverse; // 0x30
}; // Size: 0x31
#pragma pack(pop)
