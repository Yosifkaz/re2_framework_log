#pragma once
#pragma pack(push, 1)
class via::Int3 {
public:
    char pad_0[0x10];
    int32_t x; // 0x10
    int32_t y; // 0x14
    int32_t z; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
