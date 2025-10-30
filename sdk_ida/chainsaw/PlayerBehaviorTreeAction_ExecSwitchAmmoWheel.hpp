#pragma once
#include ".\PlayerBehaviorTreeAction_ExecSwitchAmmo.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_ExecSwitchAmmoWheel : public chainsaw::PlayerBehaviorTreeAction_ExecSwitchAmmo {
public:
    bool isUp; // 0x34
    bool isOuter; // 0x35
}; // Size: 0x36
#pragma pack(pop)
