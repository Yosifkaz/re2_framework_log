#pragma once
#pragma pack(push, 1)
class via::hid::hmd::FieldOfView {
public:
    char pad_0[0x10];
    float tanOut; // 0x10
    float tanIn; // 0x14
    float tanTop; // 0x18
    float tanBottom; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
