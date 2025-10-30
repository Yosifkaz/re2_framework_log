#pragma once
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::BehaviorTreeScriptCondition_CheckPlayerGrappled : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    bool _CheckGrappledFatal; // 0x30
}; // Size: 0x31
#pragma pack(pop)
