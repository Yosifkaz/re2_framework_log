#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
class chainsaw::NaviCutSettings;
class chainsaw::ContextID;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::GmAppearanceDoor;
class chainsaw::MotionJackSupplier;
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::GmAppearanceDoor : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass30_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmAppearanceDoor* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::ContextID* _EnemyContextID; // 0x90
    int32_t _Routine; // 0x98
    char pad_9c[0x4];
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xa0
    chainsaw::PortrayalSettings* _Port; // 0xa8
    chainsaw::NaviCutSettings* _NaviCut; // 0xb0
    System::Guid _SequenceHandle; // 0xb8
}; // Size: 0xd8
#pragma pack(pop)
