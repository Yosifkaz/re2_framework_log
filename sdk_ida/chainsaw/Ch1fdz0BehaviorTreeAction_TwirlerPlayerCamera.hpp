#pragma once
#include ".\Ch1fdz0BehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::PlayerBaseContext;
#pragma pack(push, 1)
class chainsaw::Ch1fdz0BehaviorTreeAction_TwirlerPlayerCamera : public chainsaw::Ch1fdz0BehaviorTreeAction_MFSM_Base {
public:
    float _InterTime; // 0x28
    float _OffsetY; // 0x2c
    chainsaw::PlayerBaseContext* _playerContext; // 0x30
}; // Size: 0x38
#pragma pack(pop)
