#pragma once
#include ".\Ch1d4z0BehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1d4z0BehaviorTreeAction_MFSM_RoleAction : public chainsaw::Ch1d4z0BehaviorTreeAction_MFSM_Base {
public:
    bool UseSequence; // 0x50
    bool CharacterController; // 0x51
    bool NoDamage; // 0x52
    bool NoDeath; // 0x53
    bool _EndCharacterController; // 0x54
    bool _EndNoDamage; // 0x55
}; // Size: 0x56
#pragma pack(pop)
