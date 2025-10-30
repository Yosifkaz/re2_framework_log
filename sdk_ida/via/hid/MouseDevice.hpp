#pragma once
#include ".\NativeDeviceBase.hpp"
#pragma pack(push, 1)
class via::hid::MouseDevice : public via::hid::NativeDeviceBase {
    char pad_f8[0x108];
}; // Size: 0x200
#pragma pack(pop)
