#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeCondition_MFSM_Ch1b7z0ClimbShotTypeCheck : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    int32_t _CheckType; // 0x38
    bool _EnablePreCheck; // 0x3c
    char pad_3d[0x3];
}; // Size: 0x40
#pragma pack(pop)
