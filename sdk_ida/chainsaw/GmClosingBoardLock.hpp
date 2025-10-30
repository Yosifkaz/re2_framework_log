#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\GmDoorLockBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::MotionJackSupplier;
class chainsaw::GmClosingBoardLock;
class chainsaw::ContextID;
class Coord;
class chainsaw::CharacterContext;
class chainsaw::PortrayalSettings;
class via::GameObject;
class Handle;
class chainsaw::GmOptionClosingBoardLock;
class Param;
class chainsaw::GmDoor;
#pragma pack(push, 1)
class chainsaw::GmClosingBoardLock : public chainsaw::GmDoorLockBase {
public:
    class __c__DisplayClass45_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmClosingBoardLock* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        chainsaw::CharacterContext* characterContext; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class DisplayOrder__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DisplayOrder : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::vec3 _OffsetPosition2; // 0xf0
    char pad_10c[0x4];
    chainsaw::GimmickUtillity::Coord* _CharacterOffset; // 0x110
    via::GameObject* _ParentDoor; // 0x118
    chainsaw::PortrayalSettings* _Portrayal; // 0x120
    chainsaw::MotionJackSupplier* _JackSupplier; // 0x128
    chainsaw::MotionJackSupplier::Handle* _EnemyJackHandle; // 0x130
    chainsaw::GmOptionClosingBoardLock* _Option; // 0x138
    chainsaw::CheckFlagSettings::Param* _OptForceBreakFlag; // 0x140
    chainsaw::CheckFlagSettings::Param* _OptEnemySpawnedFlag; // 0x148
    chainsaw::GmDoor* _GmDoor; // 0x150
    chainsaw::ContextID* _Character; // 0x158
    chainsaw::CharacterContext* _CharContext; // 0x160
    int32_t _Routine; // 0x168
    int32_t _Rno; // 0x16c
}; // Size: 0x170
#pragma pack(pop)
