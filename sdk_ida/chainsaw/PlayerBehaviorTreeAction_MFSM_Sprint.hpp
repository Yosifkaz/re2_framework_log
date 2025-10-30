#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_Sprint : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    float _RotationSpeed; // 0x30
}; // Size: 0x34
#pragma pack(pop)
