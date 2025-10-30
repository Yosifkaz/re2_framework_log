#pragma once
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeCondition_CheckNpcState : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    int32_t _State; // 0x30
}; // Size: 0x34
#pragma pack(pop)
