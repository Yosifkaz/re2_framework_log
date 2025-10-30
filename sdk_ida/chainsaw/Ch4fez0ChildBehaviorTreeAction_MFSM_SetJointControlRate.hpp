#pragma once
#include "..\System\Guid.hpp"
#include ".\Ch4fez0BehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::Ch4fez0JointControlUnit;
#pragma pack(push, 1)
class chainsaw::Ch4fez0ChildBehaviorTreeAction_MFSM_SetJointControlRate : public chainsaw::Ch4fez0BehaviorTreeAction_MFSM_Base {
public:
    char pad_78[0x8];
    uint32_t ControlType; // 0x80
    float ReturnInterpTime; // 0x84
    char pad_88[0x8];
}; // Size: 0x90
#pragma pack(pop)
