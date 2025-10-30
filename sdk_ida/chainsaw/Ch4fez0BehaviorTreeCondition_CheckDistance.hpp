#pragma once
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::Ch4fez0HeadUpdater;
class chainsaw::Ch4fez0Context;
#pragma pack(push, 1)
class chainsaw::Ch4fez0BehaviorTreeCondition_CheckDistance : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    int32_t _Compare; // 0x30
    float _Distance; // 0x34
    chainsaw::Ch4fez0Context* Context; // 0x38
    chainsaw::Ch4fez0HeadUpdater* _HeadUpdater; // 0x40
}; // Size: 0x48
#pragma pack(pop)
