#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\via\GameObjectRef.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ContextID;
class chainsaw::GmLaborer;
class via::GameObject;
class chainsaw::MotionJackSupplier;
class chainsaw::EnemySpawnParam;
class Handle;
#pragma pack(push, 1)
class chainsaw::GmLaborer : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass19_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmLaborer* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class Laborer__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class Laborer : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::MotionJackSupplier* _JackSupplier; // 0x90
    via::GameObject* _User; // 0x98
    int32_t _LaborerType; // 0xa0
    char pad_a4[0x4];
    via::GameObjectRef _EnemySpawnerObjectRef; // 0xa8
    chainsaw::MotionJackSupplier::Handle* _JackHandle; // 0xd8
    char pad_e0[0x18];
}; // Size: 0xf8
#pragma pack(pop)
