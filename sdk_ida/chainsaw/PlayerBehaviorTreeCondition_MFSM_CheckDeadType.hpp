#pragma once
#include ".\PlayerBehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeCondition_MFSM_CheckDeadType : public chainsaw::PlayerBehaviorTreeCondition_MFSM_Base {
public:
    uint32_t _DeadType; // 0x40
    bool _CheckInsideBridge; // 0x44
    char pad_45[0x3];
}; // Size: 0x48
#pragma pack(pop)
