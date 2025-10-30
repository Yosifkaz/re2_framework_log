#pragma once
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::CharacterHeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch4faz0BehaviorTreeCondition_CheckMoveTurn : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    chainsaw::CharacterHeadUpdater* _HeadUpdater_k__BackingField; // 0x30
    float _AngleRad; // 0x38
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
