#pragma once
#include ".\PSGamePadDevice.hpp"
#pragma pack(push, 1)
class via::hid::Dualshock4Device : public via::hid::PSGamePadDevice {
    char pad_500[0x10];
}; // Size: 0x510
#pragma pack(pop)
