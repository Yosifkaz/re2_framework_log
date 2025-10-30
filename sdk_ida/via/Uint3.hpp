#pragma once
#pragma pack(push, 1)
class via::Uint3 {
public:
    char pad_0[0x10];
    uint32_t x; // 0x10
    uint32_t y; // 0x14
    uint32_t z; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
