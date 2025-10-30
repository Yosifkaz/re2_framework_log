#pragma once
#include "..\via\Range.hpp"
#include ".\CharacterBehaviorTreeConditionBase.hpp"
class chainsaw::Ch1d4z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1d4z0BehaviorTreeCondition_MFSM_CheckAttackTargetAngle : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    via::Range _AngleDeg; // 0x38
    char pad_50[0x8];
}; // Size: 0x58
#pragma pack(pop)
