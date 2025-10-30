#pragma once
#include ".\GamePadDevice.hpp"
#pragma pack(push, 1)
class via::hid::JoypadDevice : public via::hid::GamePadDevice {
    char pad_4e0[0x10];
}; // Size: 0x4f0
#pragma pack(pop)
