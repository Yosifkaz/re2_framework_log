#pragma once
#pragma pack(push, 1)
class via::Color {
public:
    char pad_0[0x10];
    uint32_t rgba; // 0x10
}; // Size: 0x14
#pragma pack(pop)
