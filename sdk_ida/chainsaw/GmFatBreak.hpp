#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmFatBreak;
class chainsaw::ContextID;
class Param;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::SequenceTrackUpdater;
class chainsaw::EnemyBaseContext;
class chainsaw::MotionJackSupplier;
class chainsaw::GmOptionWoodBall;
class Coord;
#pragma pack(push, 1)
class chainsaw::GmFatBreak : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass24_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmFatBreak* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::SequenceTrackUpdater* seq; // 0x30
        System::Guid seq_handle; // 0x38
    }; // Size: 0x58

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::PortrayalSettings* _Port; // 0x90
    chainsaw::MotionJackSupplier* _Jack; // 0x98
    chainsaw::CheckFlagSettings::Param* _Flag; // 0xa0
    chainsaw::CheckFlagSettings::Param* _ForceBreak; // 0xa8
    chainsaw::GmOptionWoodBall* _Option; // 0xb0
    int32_t _Routine; // 0xb8
    int32_t _Rno; // 0xbc
    via::GameObject* _UserObj; // 0xc0
    chainsaw::GimmickUtillity::Coord* _Offset; // 0xc8
}; // Size: 0xd0
#pragma pack(pop)
