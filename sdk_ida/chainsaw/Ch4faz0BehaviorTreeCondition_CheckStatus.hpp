#pragma once
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::Ch4faz0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch4faz0BehaviorTreeCondition_CheckStatus : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    chainsaw::Ch4faz0HeadUpdater* _HeadUpdater_k__BackingField; // 0x30
    uint32_t _Status; // 0x38
    bool _Any; // 0x3c
    char pad_3d[0x3];
}; // Size: 0x40
#pragma pack(pop)
