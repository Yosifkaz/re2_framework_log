#pragma once
#include ".\NativeDeviceBase.hpp"
#pragma pack(push, 1)
class via::hid::KeyboardDevice : public via::hid::NativeDeviceBase {
    char pad_f8[0x9c0];
}; // Size: 0xab8
#pragma pack(pop)
