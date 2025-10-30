#pragma once
#include "..\via\vec3.hpp"
#include ".\ConfigurationUnit.hpp"
#pragma pack(push, 1)
class chainsaw::HideCameraNearConfiguration : public chainsaw::ConfigurationUnit {
public:
    char pad_11[0x3];
    int32_t _ShapeType; // 0x14
    float _Radius; // 0x18
    float _Height; // 0x1c
    via::vec3 _Extent; // 0x20
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
