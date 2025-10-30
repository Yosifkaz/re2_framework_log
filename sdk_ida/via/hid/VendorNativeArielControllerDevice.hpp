#pragma once
#include ".\DualSenseDevice.hpp"
#pragma pack(push, 1)
class via::hid::VendorNativeArielControllerDevice : public via::hid::DualSenseDevice {
    char pad_540[0x110];
}; // Size: 0x650
#pragma pack(pop)
