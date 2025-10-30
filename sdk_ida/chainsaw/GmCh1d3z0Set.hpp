#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ContextID;
class chainsaw::GmCh1d3z0Set;
class chainsaw::EnemyBodyUpdater;
class chainsaw::MotionJackSupplier;
class chainsaw::Ch1d3z0Context;
class chainsaw::FlagCondition;
class Handle;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::GmCh1d3z0Set : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass17_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmCh1d3z0Set* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        chainsaw::Ch1d3z0Context* context; // 0x20
    }; // Size: 0x28

    class SetMotionType__ {
    }; // Size: 0x0

    class SetMotionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::ContextID* TargetEnemyContextID; // 0x90
    int32_t MotionType; // 0x98
    char pad_9c[0x4];
    chainsaw::FlagCondition* AppearCondition; // 0xa0
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xa8
    chainsaw::MotionJackSupplier::Handle* _JackHandle; // 0xb0
    via::GameObject* _User; // 0xb8
    chainsaw::EnemyBodyUpdater* _Body; // 0xc0
    int32_t _Step; // 0xc8
    char pad_cc[0x4];
}; // Size: 0xd0
#pragma pack(pop)
