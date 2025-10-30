#pragma once
#include ".\GimmickActorBehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::GimmickActorBehaviorTreeAction_MFSM_GroundAdsorber : public chainsaw::GimmickActorBehaviorTreeAction_MFSM_Base {
public:
    bool _EnableGravity; // 0x28
    bool _EnableCharacterController; // 0x29
    bool _EnableRecovery; // 0x2a
}; // Size: 0x2b
#pragma pack(pop)
