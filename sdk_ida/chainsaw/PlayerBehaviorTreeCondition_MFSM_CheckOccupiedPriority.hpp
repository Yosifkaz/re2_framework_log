#pragma once
#include ".\PlayerBehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeCondition_MFSM_CheckOccupiedPriority : public chainsaw::PlayerBehaviorTreeCondition_MFSM_Base {
public:
    uint8_t _SituationType; // 0x40
}; // Size: 0x41
#pragma pack(pop)
