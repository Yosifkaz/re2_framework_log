#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmArmoredMachineGun;
class System::Action;
class via::Joint__;
class chainsaw::ContextID;
class chainsaw::GimmickContext;
class via::Joint;
class via::GameObject;
class System::String__;
class System::String;
class chainsaw::Timer;
class chainsaw::GmOptionArmoredMachineGun;
class chainsaw::MotionJackSupplier;
class chainsaw::GmArmoredMachineGunJackEnemy;
#pragma pack(push, 1)
class chainsaw::GmArmoredMachineGun : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass56_0 {
    public:
        char pad_0[0x10];
        System::Action* onSuccess; // 0x10
        System::Action* onFail; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass58_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmArmoredMachineGun* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class Routine__ {
    }; // Size: 0x0

    class Routine : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::GameObject* _TargetObj; // 0x90
    via::Joint* _AttackTargetJoint; // 0x98
    bool _IsInsight; // 0xa0
    char pad_a1[0x7];
    System::String__* _TargetJointNames; // 0xa8
    System::String* _AttackTargetJointName; // 0xb0
    via::Joint__* _Joints; // 0xb8
    via::Joint* _BaseJoint; // 0xc0
    int32_t _Routine; // 0xc8
    float _LoseSightTime; // 0xcc
    chainsaw::Timer* _LoseSightTimer; // 0xd0
    chainsaw::GmOptionArmoredMachineGun* _OptionParam; // 0xd8
    chainsaw::MotionJackSupplier* _MotionJack; // 0xe0
    chainsaw::GmArmoredMachineGunJackEnemy* _JackEnemy; // 0xe8
    chainsaw::GimmickContext* _ExplodeGimmick; // 0xf0
    float _AttackWaitTimeSetting; // 0xf8
    float _CurrentAttackWaitTime; // 0xfc
}; // Size: 0x100
#pragma pack(pop)
