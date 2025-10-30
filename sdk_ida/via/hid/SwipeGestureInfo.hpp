#pragma once
#include "..\Point.hpp"
#include "..\vec2.hpp"
class via::hid::GestureManager;
#pragma pack(push, 1)
class via::hid::SwipeGestureInfo {
public:
    char pad_0[0x10];
    via::hid::GestureManager* sender; // 0x10
    uint64_t id; // 0x18
    int32_t state; // 0x20
    via::Point startPosition; // 0x24
    char pad_3c[0x4];
    via::vec2 velocity; // 0x40
}; // Size: 0x58
#pragma pack(pop)
