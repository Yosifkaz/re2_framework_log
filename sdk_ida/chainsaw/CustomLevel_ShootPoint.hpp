#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::CustomLevel_ShootPoint : public chainsaw::AppBehaviorBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _ShootCount; // 0x50
    int32_t _ShootCounter; // 0x54
    int32_t _Phase; // 0x58
    char pad_5c[0x4];
    chainsaw::PortrayalSettings* _Portrayal; // 0x60
}; // Size: 0x68
#pragma pack(pop)
