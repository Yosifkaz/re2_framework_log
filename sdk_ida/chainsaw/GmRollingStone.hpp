#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ContextID;
class chainsaw::HitController;
class chainsaw::ActionSignHitInfo;
class via::Joint;
class via::GameObject;
class chainsaw::GmRollingStone;
class System::String;
class System::Collections::Generic::List_1_via::physics::Collider_;
class Param;
class chainsaw::PortrayalSettings;
class chainsaw::GmOptionRollingStone;
class chainsaw::MotionJackSupplier;
class chainsaw::PlayerBaseContext;
class EnemyActionSignInfo;
#pragma pack(push, 1)
class chainsaw::GmRollingStone : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass70_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmRollingStone* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass71_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmRollingStone* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass72_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmRollingStone* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
    }; // Size: 0x20

    class RoutineType__ {
    }; // Size: 0x0

    class StoneType__ {
    }; // Size: 0x0

    class CallBackIndexRollingStone__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class StoneType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CallBackIndexRollingStone : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* _RollCenterJointName; // 0x90
    via::Joint* _RollCenterJoint; // 0x98
    via::GameObject* _RollCenterObj; // 0xa0
    via::GameObject* _KillObj; // 0xa8
    via::GameObject* _DamageObj; // 0xb0
    via::GameObject* _LowObj; // 0xb8
    System::Collections::Generic::List_1_via::physics::Collider_* _AtkCols; // 0xc0
    chainsaw::CheckFlagSettings::Param* _Flag; // 0xc8
    chainsaw::CheckFlagSettings::Param* _AvoidTimerStartFlag; // 0xd0
    chainsaw::PortrayalSettings* _Port; // 0xd8
    int32_t _Routine; // 0xe0
    int32_t _Rno; // 0xe4
    float _TimeCounter; // 0xe8
    int32_t _Type; // 0xec
    chainsaw::GmOptionRollingStone* _Option; // 0xf0
    bool _KillEnd; // 0xf8
    bool _DamageEnd; // 0xf9
    bool _LowEnd; // 0xfa
    char pad_fb[0x1];
    int32_t _DamageValue; // 0xfc
    chainsaw::HitController* _HitCtrl; // 0x100
    via::GameObject* _BeforeObj; // 0x108
    chainsaw::MotionJackSupplier* _Jack; // 0x110
    chainsaw::PlayerBaseContext* _PlContext; // 0x118
    via::GameObject* _AvoidObj; // 0x120
    via::GameObject* _TargetObj; // 0x128
    bool _Avoided; // 0x130
    char pad_131[0x3];
    float _AvoidTimer; // 0x134
    chainsaw::EnemyActionSignTrack::EnemyActionSignInfo* _ActionSignInfo; // 0x138
    chainsaw::ActionSignHitInfo* _ActionSignHitInfo; // 0x140
}; // Size: 0x148
#pragma pack(pop)
