#pragma once
#include ".\TextInputArg.hpp"
#pragma pack(push, 1)
class via::hid::PsTextInputArg : public via::hid::TextInputArg {
    char pad_40[0x10];
}; // Size: 0x50
#pragma pack(pop)
