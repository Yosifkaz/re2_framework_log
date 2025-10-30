#pragma once
#include ".\Dualshock4Device.hpp"
#pragma pack(push, 1)
class via::hid::VendorNativeDualshock4Device : public via::hid::Dualshock4Device {
    char pad_510[0x10];
}; // Size: 0x520
#pragma pack(pop)
