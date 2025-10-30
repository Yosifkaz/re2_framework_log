#pragma once
#include ".\PlayerBehaviorTreeAction_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_BT_ResetGyroCamera : public chainsaw::PlayerBehaviorTreeAction_Base {
public:
    float _IgnoreAngle; // 0x30
    float _Time; // 0x34
}; // Size: 0x38
#pragma pack(pop)
