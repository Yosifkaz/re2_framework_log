#pragma once
#include ".\VirtualKeyboardAppearArg.hpp"
#pragma pack(push, 1)
class via::hid::PsSoftwareKeyboardAppearArg : public via::hid::VirtualKeyboardAppearArg {
    char pad_a0[0x30];
}; // Size: 0xd0
#pragma pack(pop)
