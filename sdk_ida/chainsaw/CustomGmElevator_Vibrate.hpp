#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::GmElevator;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::CustomGmElevator_Vibrate : public chainsaw::AppBehaviorBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GmElevator* _Ev; // 0x50
    chainsaw::PortrayalSettings* _Port; // 0x58
    float _StartTime; // 0x60
    float _EndTime; // 0x64
    float Timer; // 0x68
    int32_t _Routine; // 0x6c
}; // Size: 0x70
#pragma pack(pop)
