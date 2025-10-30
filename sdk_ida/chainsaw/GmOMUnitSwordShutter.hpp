#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ClapperboardSettings;
class via::GameObject;
class chainsaw::PlayerBaseContext;
#pragma pack(push, 1)
class chainsaw::GmOMUnitSwordShutter : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::GameObject* _PlBodyObj; // 0x80
    chainsaw::PlayerBaseContext* _PlContext; // 0x88
    chainsaw::ClapperboardSettings* _Clapperboard; // 0x90
    int32_t _Routine; // 0x98
    int32_t _Rno; // 0x9c
    int32_t _PauseType; // 0xa0
    char pad_a4[0x4];
}; // Size: 0xa8
#pragma pack(pop)
