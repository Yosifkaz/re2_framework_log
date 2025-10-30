#pragma once
#include ".\GmUseItem.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmBigDoorSeptum;
class chainsaw::InteractTrigger;
class Coord;
class chainsaw::GmBigDoor;
class chainsaw::GmOptionOpen;
#pragma pack(push, 1)
class chainsaw::GmBigDoorSeptum : public chainsaw::GmUseItem {
public:
    class __c__DisplayClass24_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmBigDoorSeptum* __4__this; // 0x10
        chainsaw::InteractTrigger* trigger; // 0x18
    }; // Size: 0x20

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GmBigDoor* _ParentBigDoor; // 0xb0
    int32_t _AttachSide; // 0xb8
    char pad_bc[0x4];
    chainsaw::GimmickUtillity::Coord* _Offset; // 0xc0
    int32_t _Routine; // 0xc8
    int32_t _Rno; // 0xcc
    chainsaw::GmOptionOpen* _OptionOpen; // 0xd0
}; // Size: 0xd8
#pragma pack(pop)
