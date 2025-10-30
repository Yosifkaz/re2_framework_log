#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeAction_MFSM_ClimbShotStay : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    bool _EndBack; // 0x28
    char pad_29[0x3];
    float _EnableDownAttackTime; // 0x2c
    float _timer; // 0x30
}; // Size: 0x34
#pragma pack(pop)
