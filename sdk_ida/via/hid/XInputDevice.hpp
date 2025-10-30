#pragma once
#include ".\GamePadDevice.hpp"
#pragma pack(push, 1)
class via::hid::XInputDevice : public via::hid::GamePadDevice {
    char pad_4e0[0x30];
}; // Size: 0x510
#pragma pack(pop)
