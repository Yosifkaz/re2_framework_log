#pragma once
#include ".\NativeFunctionManagerBase.hpp"
#pragma pack(push, 1)
class via::hid::VibrationManager : public via::hid::NativeFunctionManagerBase {
    char pad_20[0x38];
}; // Size: 0x58
#pragma pack(pop)
