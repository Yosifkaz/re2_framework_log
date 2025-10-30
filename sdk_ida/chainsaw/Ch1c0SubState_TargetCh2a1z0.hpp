#pragma once
#include ".\Ch1c0SubState_MemberBase.hpp"
class chainsaw::PartnerBaseContext;
class via::GameObject;
class chainsaw::Timer;
class chainsaw::Ch1c0SubState_TargetCh2a1z0;
class chainsaw::AsyncCastRay;
#pragma pack(push, 1)
class chainsaw::Ch1c0SubState_TargetCh2a1z0 : public chainsaw::Ch1c0SubState_MemberBase {
public:
    class __c__DisplayClass80_0 {
    public:
        char pad_0[0x10];
        chainsaw::PartnerBaseContext* targetContext; // 0x10
        chainsaw::Ch1c0SubState_TargetCh2a1z0* __4__this; // 0x18
        via::GameObject* targetObj; // 0x20
    }; // Size: 0x28

    uint32_t _OwnerHeadHash; // 0x28
    bool _AshleyKidnapRight_k__BackingField; // 0x2c
    bool _IsRequestedForceMove_k__BackingField; // 0x2d
    bool _IsTakeDown_k__BackingField; // 0x2e
    char pad_2f[0x1];
    chainsaw::Timer* _PLZeroPushTimer_k__BackingField; // 0x30
    bool _IsRequestZeroPush_k__BackingField; // 0x38
    char pad_39[0x7];
    chainsaw::Timer* _PLAttackWaitTimer_k__BackingField; // 0x40
    bool _IsRequestAttackWait_k__BackingField; // 0x48
    char pad_49[0x7];
    chainsaw::AsyncCastRay* _AsyncCastRay_k__BackingField; // 0x50
    chainsaw::Timer* _AttackWaitCastTimer_k__BackingField; // 0x58
    chainsaw::Timer* _KidnapCastTimer_k__BackingField; // 0x60
    chainsaw::AsyncCastRay* _KidnapStartWaitCastRay_k__BackingField; // 0x68
    bool _IsRequestedKidnapStartMove_k__BackingField; // 0x70
    bool _IsMissShotKidnapGameOver_k__BackingField; // 0x71
    bool _IsKidnapActionWait_k__BackingField; // 0x72
    char pad_73[0x5];
}; // Size: 0x78
#pragma pack(pop)
