#pragma once
#include ".\NativeDeviceBase.hpp"
#pragma pack(push, 1)
class via::hid::VirtualKeyboardDevice : public via::hid::NativeDeviceBase {
    char pad_f8[0x40];
}; // Size: 0x138
#pragma pack(pop)
