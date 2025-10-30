#pragma once
#include "..\via\Range.hpp"
#include ".\CharacterBehaviorTreeConditionBase.hpp"
class chainsaw::Ch4faHeadUpdaterBase;
#pragma pack(push, 1)
class chainsaw::Ch4faBehaviorTreeCondition_MFSM_CheckAttackTargetAngle : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    via::Range _AngleRad; // 0x38
}; // Size: 0x50
#pragma pack(pop)
