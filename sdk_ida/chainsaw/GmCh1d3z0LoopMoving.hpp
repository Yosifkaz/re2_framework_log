#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmCh1d3z0LoopMoving;
class via::GameObject;
class chainsaw::DampingVec3;
class chainsaw::ContextID;
class chainsaw::EnemyBodyUpdater;
class chainsaw::MotionJackSupplier;
class via::vec3__;
class Handle;
class chainsaw::EnemyBaseContext;
#pragma pack(push, 1)
class chainsaw::GmCh1d3z0LoopMoving : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass25_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCh1d3z0LoopMoving* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
    }; // Size: 0x20

    class RotationMode__ {
    }; // Size: 0x0

    class SetModeType__ {
    }; // Size: 0x0

    class RotationMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SetModeType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool CheckRoleMode; // 0x90
    char pad_91[0x7];
    chainsaw::ContextID* TargetEnemyContextID; // 0x98
    bool DamageCancel; // 0xa0
    char pad_a1[0x7];
    via::vec3__* MovingPoints; // 0xa8
    float Speed; // 0xb0
    int32_t RotMode; // 0xb4
    int32_t SetMode; // 0xb8
    bool EliminateEndOfMove; // 0xbc
    char pad_bd[0x3];
    chainsaw::DampingVec3* _MoveDirection; // 0xc0
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xc8
    chainsaw::MotionJackSupplier::Handle* _JackHandle; // 0xd0
    via::GameObject* _User; // 0xd8
    chainsaw::EnemyBodyUpdater* _Body; // 0xe0
    int32_t _Step; // 0xe8
    int32_t _CurrentIndex; // 0xec
    int32_t _ThinningCounter; // 0xf0
    char pad_f4[0x4];
    chainsaw::EnemyBaseContext* _TargetContext; // 0xf8
}; // Size: 0x100
#pragma pack(pop)
