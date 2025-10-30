#pragma once
#include ".\Ch1c0z0BehaviorTreeCondition_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeScriptCondition_MFSM_CheckParasiteTypeCNum : public chainsaw::Ch1c0z0BehaviorTreeCondition_MFSM_Base {
public:
    char pad_3a[0x2];
    int32_t _ParasiteNum; // 0x3c
}; // Size: 0x40
#pragma pack(pop)
