#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::AnimationController;
#pragma pack(push, 1)
class chainsaw::CharacterBehaviorTreeAction_MFSM_AnimationControlSkip : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    int32_t _SkipControlKind; // 0x28
    float _SkipStartTime; // 0x2c
    float _SkipEndTime; // 0x30
    char pad_34[0x4];
    chainsaw::AnimationController* __AnimationController_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
