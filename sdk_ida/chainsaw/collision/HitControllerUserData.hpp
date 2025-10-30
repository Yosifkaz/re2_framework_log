#pragma once
#include "..\..\System\Nullable_1_System\Single_.hpp"
#include "..\AppUserdataBase.hpp"
#include "..\..\System\Enum.hpp"
class chainsaw::collision::AttackHitUserData;
#pragma pack(push, 1)
class chainsaw::collision::HitControllerUserData : public chainsaw::AppUserdataBase {
public:
    class UseMyDamageProcessType__ {
    }; // Size: 0x0

    class UseMyDamageProcessType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _IsManagerUpdates; // 0x20
    bool _AttackEnable; // 0x21
    bool _AttackOnly; // 0x22
    bool _DisableMotionColliderTrackOptimize; // 0x23
    char pad_24[0x4];
    chainsaw::collision::AttackHitUserData* _AttackHitUserData; // 0x28
    bool _CheckParentMotionSequence; // 0x30
    bool _DamageToParent; // 0x31
    bool _IsUseMyDamageProcess; // 0x32
    char pad_33[0x1];
    uint32_t EnableUseDamageProcess; // 0x34
    bool _PressEnable; // 0x38
    bool _PressFixed; // 0x39
    char pad_3a[0x2];
    float _PressWeight; // 0x3c
    bool _DisablePressAdjustAxisY; // 0x40
    bool _PressToParent; // 0x41
    char pad_42[0x2];
    uint32_t EnablePressGroup; // 0x44
    uint32_t IgnorePressGroup; // 0x48
    System::Nullable_1_System::Single_ _PressedSpeedLimit; // 0x4c
    float _DisableFootLockPressDist; // 0x64
    bool _IsDisableFootLockCharacterController; // 0x68
    char pad_69[0x7];
}; // Size: 0x70
#pragma pack(pop)
