#pragma once
#include ".\KeyboardDevice.hpp"
#pragma pack(push, 1)
class via::hid::KeyboardDeviceWin64 : public via::hid::KeyboardDevice {
    char pad_ab8[0x10];
}; // Size: 0xac8
#pragma pack(pop)
