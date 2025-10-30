#pragma once
#include "..\..\..\System\Enum.hpp"
#include "..\DeviceServiceBase.hpp"
#pragma pack(push, 1)
class via::hid::hmd::Morpheus : public via::hid::DeviceServiceBase {
public:
    class VrModeStatus__ {
    }; // Size: 0x0

    class VrModeStatusCheckLevel__ {
    }; // Size: 0x0

    class VrModeStatusCheckTiming__ {
    }; // Size: 0x0

    class VrModeStatusCheckLevel : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class VrModeStatus : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class VrModeStatusCheckTiming : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x220];
}; // Size: 0x230
#pragma pack(pop)
