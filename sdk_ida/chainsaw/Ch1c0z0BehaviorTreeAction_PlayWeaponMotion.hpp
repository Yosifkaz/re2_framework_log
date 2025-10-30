#pragma once
#include "..\System\Enum.hpp"
#include ".\Ch1c0z0BehaviorTreeAction_CommonBase.hpp"
class chainsaw::Ch1c0WeaponGunUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_PlayWeaponMotion : public chainsaw::Ch1c0z0BehaviorTreeAction_CommonBase {
public:
    class SetTyming__ {
    }; // Size: 0x0

    class WeaponType__ {
    }; // Size: 0x0

    class Wp5815MotionStateType__ {
    }; // Size: 0x0

    class SetTyming : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class WeaponType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Wp5815MotionStateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Tyming; // 0x28
    int32_t _WeaponID; // 0x2c
    int32_t _Wp5815MotionState; // 0x30
    uint32_t _BankID; // 0x34
    uint32_t _BankType; // 0x38
    uint32_t _MotionID; // 0x3c
    chainsaw::Ch1c0WeaponGunUpdater* _WeaponUpdater; // 0x40
}; // Size: 0x48
#pragma pack(pop)
