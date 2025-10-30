#pragma once
#include ".\GamePadDevice.hpp"
#pragma pack(push, 1)
class via::hid::PCVRDevice : public via::hid::GamePadDevice {
    char pad_4e0[0xa0];
}; // Size: 0x580
#pragma pack(pop)
