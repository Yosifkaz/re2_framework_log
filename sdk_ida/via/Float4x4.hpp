#pragma once
#pragma pack(push, 1)
class via::Float4x4 {
public:
    char pad_0[0x10];
    float m00; // 0x10
    float m01; // 0x14
    float m02; // 0x18
    float m03; // 0x1c
    float m10; // 0x20
    float m11; // 0x24
    float m12; // 0x28
    float m13; // 0x2c
    float m20; // 0x30
    float m21; // 0x34
    float m22; // 0x38
    float m23; // 0x3c
    float m30; // 0x40
    float m31; // 0x44
    float m32; // 0x48
    float m33; // 0x4c
}; // Size: 0x50
#pragma pack(pop)
