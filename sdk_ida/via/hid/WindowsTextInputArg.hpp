#pragma once
#include ".\TextInputArg.hpp"
#pragma pack(push, 1)
class via::hid::WindowsTextInputArg : public via::hid::TextInputArg {
    char pad_40[0x8];
}; // Size: 0x48
#pragma pack(pop)
