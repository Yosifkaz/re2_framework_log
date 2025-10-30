#pragma once
#include "..\System\Nullable_1_via\Range_.hpp"
#include ".\CharacterBehaviorTreeConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1d4z0BehaviorTreeCondition_MFSM_CheckTurn : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    float _AngleDeg; // 0x38
    float _AngleRad; // 0x3c
    System::Nullable_1_via::Range_ Distance; // 0x40
}; // Size: 0x6c
#pragma pack(pop)
