#pragma once
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::Ch4d7z0HeadUpdater;
class chainsaw::Ch4d7z0Context;
#pragma pack(push, 1)
class chainsaw::Ch4d7z0BehaviorTreeCondition_CheckDistance : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    int32_t _Compare; // 0x30
    float _Distance; // 0x34
    chainsaw::Ch4d7z0Context* Context; // 0x38
    chainsaw::Ch4d7z0HeadUpdater* _HeadUpdater; // 0x40
}; // Size: 0x48
#pragma pack(pop)
