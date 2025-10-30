#pragma once
#include ".\VirtualKeyboardAppearArgNSW.hpp"
#pragma pack(push, 1)
class via::hid::NswInlineSoftwareKeyboardAppearArg : public via::hid::VirtualKeyboardAppearArgNSW {
    char pad_d8[0x8];
}; // Size: 0xe0
#pragma pack(pop)
