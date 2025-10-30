#pragma once
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::Ch4faz1HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch4faz1BehaviorTreeCondition_CheckMoveType : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    chainsaw::Ch4faz1HeadUpdater* _HeadUpdater_k__BackingField; // 0x30
    int32_t _Type; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
