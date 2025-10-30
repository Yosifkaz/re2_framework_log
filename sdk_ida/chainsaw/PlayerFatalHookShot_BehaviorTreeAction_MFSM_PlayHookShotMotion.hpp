#pragma once
#include ".\PlayerFatalHookShot_BehaviorTreeAction_MFSM_HookShotMotionBase.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerFatalHookShot_BehaviorTreeAction_MFSM_PlayHookShotMotion : public chainsaw::PlayerFatalHookShot_BehaviorTreeAction_MFSM_HookShotMotionBase {
public:
    float DelayTime; // 0x4c
    bool Gun; // 0x50
    bool Rope; // 0x51
    char pad_52[0x2];
    uint32_t BankID; // 0x54
    uint32_t MotionID; // 0x58
    float StartFrame; // 0x5c
    float InterpFrame; // 0x60
    int32_t InterpMode; // 0x64
    int32_t InterpCurve; // 0x68
    float DelayTimer; // 0x6c
}; // Size: 0x70
#pragma pack(pop)
