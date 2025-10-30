#pragma once
#include ".\GamePadDevice.hpp"
#pragma pack(push, 1)
class via::hid::MergedGamePadDevice : public via::hid::GamePadDevice {
    char pad_4e0[0x50];
}; // Size: 0x530
#pragma pack(pop)
