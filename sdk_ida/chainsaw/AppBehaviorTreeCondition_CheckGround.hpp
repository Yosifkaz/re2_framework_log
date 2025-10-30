#pragma once
#include ".\AppBehaviorTreeScriptConditionBase.hpp"
class chainsaw::CharacterBodyUpdater;
#pragma pack(push, 1)
class chainsaw::AppBehaviorTreeCondition_CheckGround : public chainsaw::AppBehaviorTreeScriptConditionBase {
public:
    bool _CheckDistance; // 0x30
    char pad_31[0x3];
    float _Distance; // 0x34
    chainsaw::CharacterBodyUpdater* _BodyUpdater_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
