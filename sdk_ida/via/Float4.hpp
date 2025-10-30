#pragma once
#pragma pack(push, 1)
class via::Float4 {
public:
    char pad_0[0x10];
    float x; // 0x10
    float y; // 0x14
    float z; // 0x18
    float w; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
