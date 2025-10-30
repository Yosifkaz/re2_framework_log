#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::WarningZoneUserData : public chainsaw::AppUserdataBase {
public:
    class WarningZoneType__ {
    }; // Size: 0x0

    class WarningZoneType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t ZoneType; // 0x20
    float WarningDistance; // 0x24
}; // Size: 0x28
#pragma pack(pop)
