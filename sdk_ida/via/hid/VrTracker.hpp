#pragma once
#include "..\..\System\Enum.hpp"
#include "..\Object.hpp"
#pragma pack(push, 1)
class via::hid::VrTracker : public via::Object {
public:
    class MotionSensorDataUpdateTiming__ {
    }; // Size: 0x0

    class TrackerDevicePermitType__ {
    }; // Size: 0x0

    class ResultType__ {
    }; // Size: 0x0

    class PreferenceType__ {
    }; // Size: 0x0

    class OrientationType__ {
    }; // Size: 0x0

    class CalibrationType__ {
    }; // Size: 0x0

    class StartStatus__ {
    }; // Size: 0x0

    class StopStatus__ {
    }; // Size: 0x0

    class MotionSensorDataUpdateTiming : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class OrientationType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ResultType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TrackerDevicePermitType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CalibrationType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class StartStatus : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class StopStatus : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PreferenceType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_8[0xe8];
}; // Size: 0xf0
#pragma pack(pop)
