#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::GmLever__;
class System::String__;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::CustomGmFlagShutter : public chainsaw::AppBehaviorBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String__* _Key; // 0x50
    int32_t _Routine; // 0x58
    char pad_5c[0x4];
    chainsaw::PortrayalSettings* _Portrayal; // 0x60
    chainsaw::GmLever__* _Levers; // 0x68
    int32_t _LastOnCnt; // 0x70
    char pad_74[0x4];
}; // Size: 0x78
#pragma pack(pop)
