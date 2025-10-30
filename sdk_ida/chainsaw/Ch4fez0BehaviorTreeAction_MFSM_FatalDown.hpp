#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::HitController;
#pragma pack(push, 1)
class chainsaw::Ch4fez0BehaviorTreeAction_MFSM_FatalDown : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    float _DownTime; // 0x28
    float _DamageTimeRate; // 0x2c
    chainsaw::HitController* _HitController; // 0x30
}; // Size: 0x38
#pragma pack(pop)
