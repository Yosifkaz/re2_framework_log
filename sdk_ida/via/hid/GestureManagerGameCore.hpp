#pragma once
#include ".\GestureManager.hpp"
#pragma pack(push, 1)
class via::hid::GestureManagerGameCore : public via::hid::GestureManager {
    char pad_c8[0x8];
}; // Size: 0xd0
#pragma pack(pop)
