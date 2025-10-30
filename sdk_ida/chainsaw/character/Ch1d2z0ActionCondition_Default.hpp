#pragma once
#include ".\ConditionBase.hpp"
class chainsaw::character::ch1d2z0::Ch1d2z0ConditionElement_TargetDistance;
class chainsaw::character::ch1d2z0::Ch1d2z0ConditionElement_TargetAngle;
class chainsaw::character::ch1d2z0::Ch1d2z0ConditionElement_AttackPermit;
class chainsaw::character::ch1d2z0::Ch1d2z0ConditionElement_CombatCount;
class chainsaw::character::ch1d2z0::Ch1d2z0ConditionElement_TargetState;
#pragma pack(push, 1)
class chainsaw::character::Ch1d2z0ActionCondition_Default : public chainsaw::character::ConditionBase {
public:
    chainsaw::character::ch1d2z0::Ch1d2z0ConditionElement_TargetDistance* _TargetDistance; // 0x10
    chainsaw::character::ch1d2z0::Ch1d2z0ConditionElement_TargetAngle* _TargetAngle; // 0x18
    chainsaw::character::ch1d2z0::Ch1d2z0ConditionElement_CombatCount* _CombatCount; // 0x20
    chainsaw::character::ch1d2z0::Ch1d2z0ConditionElement_AttackPermit* _AttackPermit; // 0x28
    chainsaw::character::ch1d2z0::Ch1d2z0ConditionElement_TargetState* _TargetState; // 0x30
}; // Size: 0x38
#pragma pack(pop)
