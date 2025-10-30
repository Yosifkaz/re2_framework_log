#pragma once
#include ".\Ch1c0BodyUpdaterCommon.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmWave;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BodyUpdater : public chainsaw::Ch1c0BodyUpdaterCommon {
public:
    class DropLakeCheckType__ {
    }; // Size: 0x0

    class DropLakeCheckType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x700
#pragma pack(pop)
