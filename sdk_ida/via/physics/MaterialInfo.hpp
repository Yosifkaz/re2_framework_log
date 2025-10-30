#pragma once
#pragma pack(push, 1)
class via::physics::MaterialInfo {
public:
    char pad_0[0x10];
    uint32_t Id; // 0x10
    uint32_t Attribute1; // 0x14
    uint32_t Attribute2; // 0x18
    uint32_t Attribute3; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
