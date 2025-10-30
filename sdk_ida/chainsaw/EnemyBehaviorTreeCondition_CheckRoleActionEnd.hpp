#pragma once
#include ".\BehaviorTreeConditionBase.hpp"
class chainsaw::IContextAccessor;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_CheckRoleActionEnd : public chainsaw::BehaviorTreeConditionBase {
public:
    bool _IsCheckRoleMode; // 0x30
    char pad_31[0x7];
    chainsaw::IContextAccessor* _ContextAccessor_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
