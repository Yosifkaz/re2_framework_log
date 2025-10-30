#pragma once
#include ".\HDVibrationBase.hpp"
#pragma pack(push, 1)
class via::hid::HDVibrationListener : public via::hid::HDVibrationBase {
    char pad_40[0x90];
}; // Size: 0xd0
#pragma pack(pop)
