#pragma once
#include ".\PlayerBehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeCondition_MFSM_CheckSituation : public chainsaw::PlayerBehaviorTreeCondition_MFSM_Base {
public:
    int32_t _SituationType; // 0x40
}; // Size: 0x44
#pragma pack(pop)
