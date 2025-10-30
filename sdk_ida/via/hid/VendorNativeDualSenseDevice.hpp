#pragma once
#include ".\DualSenseDevice.hpp"
#pragma pack(push, 1)
class via::hid::VendorNativeDualSenseDevice : public via::hid::DualSenseDevice {
    char pad_540[0x10];
}; // Size: 0x550
#pragma pack(pop)
