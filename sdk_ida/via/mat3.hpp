#pragma once
#pragma pack(push, 1)
class via::mat3 {
public:
    char pad_0[0x10];
    float m00; // 0x10
    float m01; // 0x14
    float m02; // 0x18
    float _pad0; // 0x1c
    float m10; // 0x20
    float m11; // 0x24
    float m12; // 0x28
    float _pad1; // 0x2c
    float m20; // 0x30
    float m21; // 0x34
    float m22; // 0x38
    float _pad2; // 0x3c
}; // Size: 0x40
#pragma pack(pop)
