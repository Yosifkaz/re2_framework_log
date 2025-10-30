#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::MotionJackSupplier;
class chainsaw::GmTestRollingAvoid;
class via::GameObject;
class chainsaw::PortrayalSettings;
class chainsaw::ActionSignHitInfo;
class chainsaw::ContextID;
class EnemyActionSignInfo;
class chainsaw::GmOptionRollingStone;
class chainsaw::PlayerBaseContext;
#pragma pack(push, 1)
class chainsaw::GmTestRollingAvoid : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass36_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmTestRollingAvoid* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class RoutineType__ {
    }; // Size: 0x0

    class CallBackIndexRollingStone__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CallBackIndexRollingStone : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x90
    int32_t _Rno; // 0x94
    float _TimeCounter; // 0x98
    char pad_9c[0x4];
    chainsaw::EnemyActionSignTrack::EnemyActionSignInfo* _ActionSignInfo; // 0xa0
    chainsaw::ActionSignHitInfo* _ActionSignHitInfo; // 0xa8
    chainsaw::GmOptionRollingStone* _Opt; // 0xb0
    chainsaw::MotionJackSupplier* _Jack; // 0xb8
    chainsaw::PortrayalSettings* _Port; // 0xc0
    chainsaw::PlayerBaseContext* _PlContext; // 0xc8
    via::GameObject* _AvoidObj; // 0xd0
    via::GameObject* _TargetObj; // 0xd8
}; // Size: 0xe0
#pragma pack(pop)
