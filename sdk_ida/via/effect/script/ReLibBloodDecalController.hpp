#pragma once
#include "..\..\Color.hpp"
#include "..\..\Behavior.hpp"
class via::render::VolumeDecal;
#pragma pack(push, 1)
class via::effect::script::ReLibBloodDecalController : public via::Behavior {
public:
    char pad_48[0x8];
    bool IsEnableVDUpdate; // 0x50
    char pad_51[0x3];
    via::Color BloodColor; // 0x54
    float BloodPatternScaleU; // 0x68
    float BloodPatternScaleV; // 0x6c
    float BloodAmount; // 0x70
    float BloodEdgeRound; // 0x74
    via::render::VolumeDecal* VDComp; // 0x78
}; // Size: 0x80
#pragma pack(pop)
