#pragma once
#include "..\Resource.hpp"
#pragma pack(push, 1)
class via::hid::VibrationResource : public via::Resource {
    char pad_50[0x68];
}; // Size: 0xb8
#pragma pack(pop)
