#pragma once
#include "..\via\vec3.hpp"
#include ".\TerrainFaceInfo.hpp"
#pragma pack(push, 1)
class chainsaw::VerticalFaceInfo : public chainsaw::TerrainFaceInfo {
public:
    int32_t _Side_k__BackingField; // 0x60
    float _HitAngle_k__BackingField; // 0x64
    char pad_68[0x8];
    via::vec3 _Direction_k__BackingField; // 0x70
    char pad_8c[0x4];
    via::vec3 _FloorPosition_k__BackingField; // 0x90
    char pad_ac[0x4];
}; // Size: 0xb0
#pragma pack(pop)
