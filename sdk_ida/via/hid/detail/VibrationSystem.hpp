#pragma once
#include "..\..\Object.hpp"
#pragma pack(push, 1)
class via::hid::detail::VibrationSystem : public via::Object {
    char pad_8[0xf0];
}; // Size: 0xf8
#pragma pack(pop)
