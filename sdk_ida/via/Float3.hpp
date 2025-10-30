#pragma once
#pragma pack(push, 1)
class via::Float3 {
public:
    char pad_0[0x10];
    float x; // 0x10
    float y; // 0x14
    float z; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
