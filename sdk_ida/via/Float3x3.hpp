#pragma once
#pragma pack(push, 1)
class via::Float3x3 {
public:
    char pad_0[0x10];
    float m00; // 0x10
    float m01; // 0x14
    float m02; // 0x18
    float m10; // 0x1c
    float m11; // 0x20
    float m12; // 0x24
    float m20; // 0x28
    float m21; // 0x2c
    float m22; // 0x30
}; // Size: 0x34
#pragma pack(pop)
