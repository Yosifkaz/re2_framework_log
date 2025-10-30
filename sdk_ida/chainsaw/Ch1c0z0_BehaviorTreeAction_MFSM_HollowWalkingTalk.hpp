#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1c0HollowWalkingTalkSettings;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0_BehaviorTreeAction_MFSM_HollowWalkingTalk : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::Ch1c0HollowWalkingTalkSettings* Settings; // 0x28
    bool Toggled; // 0x30
    char pad_31[0x3];
    float IntervalTimer; // 0x34
}; // Size: 0x38
#pragma pack(pop)
