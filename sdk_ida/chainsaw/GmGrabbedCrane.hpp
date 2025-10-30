#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Timer;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::GmGrabbedCrane;
class chainsaw::MotionJackSupplier;
class chainsaw::ContextID;
class chainsaw::PlayerBaseContext;
class chainsaw::MotionJackSupplierHelper;
class chainsaw::ClapperboardSettings;
#pragma pack(push, 1)
class chainsaw::GmGrabbedCrane : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass42_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmGrabbedCrane* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class RoutineType__ {
    }; // Size: 0x0

    class HelperParam__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class HelperParam : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::MotionJackSupplier* _JackSupplier; // 0x90
    chainsaw::PortrayalSettings* _Portrayal; // 0x98
    int32_t _CurrRoutine; // 0xa0
    char pad_a4[0x4];
    chainsaw::PlayerBaseContext* _User; // 0xa8
    System::Guid _SeqHandle; // 0xb0
    chainsaw::ClapperboardSettings* _ClapperBoard; // 0xd0
    float _SpawnOtherEnemyTime; // 0xd8
    char pad_dc[0x4];
}; // Size: 0xe0
#pragma pack(pop)
