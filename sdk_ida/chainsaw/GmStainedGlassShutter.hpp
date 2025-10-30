#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::CustomManualMove;
class chainsaw::GmPuzzleStainedGlass;
#pragma pack(push, 1)
class chainsaw::GmStainedGlassShutter : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x80
    int32_t _RoutineNo; // 0x84
    via::GameObjectRef _PuzzleObject; // 0x88
}; // Size: 0xb8
#pragma pack(pop)
