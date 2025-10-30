#pragma once
#include ".\MouseDevice.hpp"
#pragma pack(push, 1)
class via::hid::MouseDeviceWin64 : public via::hid::MouseDevice {
    char pad_200[0x10];
}; // Size: 0x210
#pragma pack(pop)
