#pragma once
#include ".\Ch1c0BodyUpdaterCommon.hpp"
#include "..\System\Nullable_1_System\Boolean_.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z2BodyUpdater : public chainsaw::Ch1c0BodyUpdaterCommon {
public:
    class ShieldGuardAddType__ {
    }; // Size: 0x0

    class ShieldGuardAddType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_700[0x2];
}; // Size: 0x702
#pragma pack(pop)
