#pragma once
class via::hid::GestureManager;
#pragma pack(push, 1)
class via::hid::FlickGestureInfo {
public:
    char pad_0[0x10];
    via::hid::GestureManager* sender; // 0x10
    uint64_t id; // 0x18
    int32_t state; // 0x20
    int32_t direction; // 0x24
    int32_t fingerNumber; // 0x28
}; // Size: 0x2c
#pragma pack(pop)
