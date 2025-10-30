#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_IsCameraBehind : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    bool _IsJackTarget; // 0x38
    char pad_39[0x3];
    float _PositionCheckAngle; // 0x3c
    bool _IsDirectionCheck; // 0x40
    char pad_41[0x3];
    float _DirectionCheckAngle; // 0x44
}; // Size: 0x48
#pragma pack(pop)
