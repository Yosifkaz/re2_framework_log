#pragma once
#include ".\GmVictoryPoseBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::PlayerBaseContext;
#pragma pack(push, 1)
class chainsaw::GmVictoryPoseBehaviorTreeAction_MFSM_RequestForceTwirlerPlayerCamera : public chainsaw::GmVictoryPoseBehaviorTreeAction_MFSM_Base {
public:
    float _InterTime; // 0x88
    char pad_8c[0x4];
    chainsaw::PlayerBaseContext* _playerContext; // 0x90
}; // Size: 0x98
#pragma pack(pop)
