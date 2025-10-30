#pragma once
#include ".\PSGamePadDevice.hpp"
#pragma pack(push, 1)
class via::hid::DualSenseDevice : public via::hid::PSGamePadDevice {
    char pad_500[0x40];
}; // Size: 0x540
#pragma pack(pop)
