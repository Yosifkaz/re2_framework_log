#pragma once
#include "..\..\via\vec3.hpp"
#include "..\..\System\ValueType.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::effect::DecalEmitData : public System::ValueType {
public:
    via::vec3 Position; // 0x10
    char pad_2c[0x4];
    float Rotation; // 0x30
    bool IsWaterSurface; // 0x34
    char pad_35[0x3];
    via::GameObject* HitObject; // 0x38
}; // Size: 0x40
#pragma pack(pop)
