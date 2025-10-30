#pragma once
#include ".\NativeDeviceBase.hpp"
#pragma pack(push, 1)
class via::hid::GamePadDevice : public via::hid::NativeDeviceBase {
    char pad_f8[0x3e8];
}; // Size: 0x4e0
#pragma pack(pop)
