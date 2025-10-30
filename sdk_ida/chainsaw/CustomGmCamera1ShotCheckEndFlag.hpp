#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::CheckFlagSettings;
class chainsaw::GmCamera1Shot;
class System::String;
#pragma pack(push, 1)
class chainsaw::CustomGmCamera1ShotCheckEndFlag : public chainsaw::AppBehaviorBase {
public:
    class TimerUnitType__ {
    }; // Size: 0x0

    class TimerUnitType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* _CheckEndFlagKey; // 0x50
    float _DelayedTime; // 0x58
    char pad_5c[0x4];
    chainsaw::GmCamera1Shot* _Camera1Shot; // 0x60
    chainsaw::CheckFlagSettings* _CheckFlagSettings; // 0x68
    float _DelayedTimer; // 0x70
    bool _UsePauseEventHandler; // 0x74
    char pad_75[0x3];
}; // Size: 0x78
#pragma pack(pop)
