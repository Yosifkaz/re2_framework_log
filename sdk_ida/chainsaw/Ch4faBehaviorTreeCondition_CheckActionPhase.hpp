#pragma once
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4faBehaviorTreeCondition_CheckActionPhase : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    int32_t _ActionMode; // 0x30
    bool _IsBattlePhase; // 0x34
    char pad_35[0x3];
    int32_t _BattlePhase; // 0x38
}; // Size: 0x3c
#pragma pack(pop)
