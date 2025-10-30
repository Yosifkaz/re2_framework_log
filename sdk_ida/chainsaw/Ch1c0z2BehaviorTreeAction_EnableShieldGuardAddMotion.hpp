#pragma once
#include ".\Ch1c0z0BehaviorTreeAction_CommonBase.hpp"
class chainsaw::Ch1c0z2BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1c0z2BehaviorTreeAction_EnableShieldGuardAddMotion : public chainsaw::Ch1c0z0BehaviorTreeAction_CommonBase {
public:
    int32_t _ShieldGuardAddType; // 0x28
    bool _ForceEnableAddMotion; // 0x2c
    bool _EnableShieldAddMotion; // 0x2d
    char pad_2e[0x2];
    chainsaw::Ch1c0z2BodyUpdater* _Ch1c0z2BodyUpdater; // 0x30
}; // Size: 0x38
#pragma pack(pop)
