#pragma once
#include ".\GlBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::GmQTELaserTrap_;
class chainsaw::PlayerBaseContext;
class System::Collections::Generic::List_1_chainsaw::ContextID_;
#pragma pack(push, 1)
class chainsaw::GlQTELaserTrapController : public chainsaw::GlBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_chainsaw::ContextID_* _LaserIDList; // 0x50
    System::Collections::Generic::List_1_chainsaw::GmQTELaserTrap_* _LaserList; // 0x58
    int32_t _CurrRoutine; // 0x60
    char pad_64[0x4];
    chainsaw::PlayerBaseContext* _User; // 0x68
    int32_t _CurrIdx; // 0x70
    char pad_74[0x4];
}; // Size: 0x78
#pragma pack(pop)
