#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::HitController;
class chainsaw::SoundContainerApp;
#pragma pack(push, 1)
class chainsaw::GmCesspoolStick : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::HitController* _HitCtrl; // 0x80
    chainsaw::SoundContainerApp* _Sound; // 0x88
    int32_t _BreakLevel; // 0x90
    int32_t _Routine; // 0x94
    int32_t _Rno; // 0x98
    char pad_9c[0x4];
}; // Size: 0xa0
#pragma pack(pop)
