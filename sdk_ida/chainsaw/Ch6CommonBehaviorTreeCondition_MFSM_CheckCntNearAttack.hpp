#pragma once
#include ".\PlayerBehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::Ch6CommonBehaviorTreeCondition_MFSM_CheckCntNearAttack : public chainsaw::PlayerBehaviorTreeCondition_MFSM_Base {
public:
    int32_t _CheckCnt; // 0x40
}; // Size: 0x44
#pragma pack(pop)
