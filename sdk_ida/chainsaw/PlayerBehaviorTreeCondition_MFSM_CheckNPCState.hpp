#pragma once
#include ".\PlayerBehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeCondition_MFSM_CheckNPCState : public chainsaw::PlayerBehaviorTreeCondition_MFSM_Base {
public:
    uint64_t State; // 0x40
    bool CheckPrevFrame; // 0x48
    char pad_49[0x7];
}; // Size: 0x50
#pragma pack(pop)
