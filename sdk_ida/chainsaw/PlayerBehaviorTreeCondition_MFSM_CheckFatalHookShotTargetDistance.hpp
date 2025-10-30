#pragma once
#include ".\PlayerBehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeCondition_MFSM_CheckFatalHookShotTargetDistance : public chainsaw::PlayerBehaviorTreeCondition_MFSM_Base {
public:
    float _HookShotMeleeBaseDistance; // 0x40
}; // Size: 0x44
#pragma pack(pop)
