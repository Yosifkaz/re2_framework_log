#pragma once
#include ".\HDVibrationBase.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::hid::HDVibrationSource : public via::hid::HDVibrationBase {
public:
    class TargetNode__ {
    }; // Size: 0x0

    class TargetNode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_40[0x80];
}; // Size: 0xc0
#pragma pack(pop)
