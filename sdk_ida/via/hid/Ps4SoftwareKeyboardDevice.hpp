#pragma once
#include ".\VirtualKeyboardDevice.hpp"
#pragma pack(push, 1)
class via::hid::Ps4SoftwareKeyboardDevice : public via::hid::VirtualKeyboardDevice {
    char pad_138[0x20];
}; // Size: 0x158
#pragma pack(pop)
