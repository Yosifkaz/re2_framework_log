#pragma once
class via::hid::GestureManager;
#pragma pack(push, 1)
class via::hid::PinchInOutGestureInfo {
public:
    char pad_0[0x10];
    via::hid::GestureManager* sender; // 0x10
    uint64_t id; // 0x18
    int32_t state; // 0x20
    float scale; // 0x24
}; // Size: 0x28
#pragma pack(pop)
