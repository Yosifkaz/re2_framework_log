#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::PortrayalSettings;
class Param;
#pragma pack(push, 1)
class chainsaw::GmBreakBuildingShutter : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x80
    char pad_84[0x4];
    chainsaw::CheckFlagSettings::Param* _CheckFlag; // 0x88
    chainsaw::PortrayalSettings* _Port; // 0x90
}; // Size: 0x98
#pragma pack(pop)
