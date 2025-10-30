#pragma once
#include ".\PlayerBehaviorTreeAction_Base.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_BT_RequestQuickTurn : public chainsaw::PlayerBehaviorTreeAction_Base {
public:
    chainsaw::NameHash* _QuickTurnAction; // 0x30
    float _IgnoreCameraResetAngle; // 0x38
    float _Time; // 0x3c
    bool _RequestedAction; // 0x40
    char pad_41[0x7];
}; // Size: 0x48
#pragma pack(pop)
