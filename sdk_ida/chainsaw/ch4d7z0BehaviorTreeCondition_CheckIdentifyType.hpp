#pragma once
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::Ch4d7z0Context;
#pragma pack(push, 1)
class chainsaw::ch4d7z0BehaviorTreeCondition_CheckIdentifyType : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    int32_t CheckIdentifyType; // 0x30
    char pad_34[0x4];
    chainsaw::Ch4d7z0Context* Context; // 0x38
}; // Size: 0x40
#pragma pack(pop)
