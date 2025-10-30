#pragma once
#pragma pack(push, 1)
class via::Uint2 {
public:
    char pad_0[0x10];
    uint32_t x; // 0x10
    uint32_t y; // 0x14
}; // Size: 0x18
#pragma pack(pop)
