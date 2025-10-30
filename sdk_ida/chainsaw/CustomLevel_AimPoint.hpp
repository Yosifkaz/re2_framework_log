#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class Param;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::CustomLevel_AimPoint : public chainsaw::AppBehaviorBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t CurrPhase; // 0x50
    char pad_54[0x4];
    chainsaw::PortrayalSettings* _Port; // 0x58
    chainsaw::CheckFlagSettings::Param* _CkFlag; // 0x60
}; // Size: 0x68
#pragma pack(pop)
