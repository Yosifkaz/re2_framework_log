#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::AsyncCastRay;
#pragma pack(push, 1)
class chainsaw::JetSkiFloater : public chainsaw::AppObjectBase {
public:
    via::vec3 _FloatOffset; // 0x10
    float _BuoyancyLossDensity; // 0x2c
    chainsaw::AsyncCastRay* _WaterCastRay; // 0x30
    chainsaw::AsyncCastRay* _GroundCastRay; // 0x38
    float _LastWaterHeight_k__BackingField; // 0x40
    bool _FoundWater_k__BackingField; // 0x44
    char pad_45[0x3];
    float _WaterDepth_k__BackingField; // 0x48
    float _LastGroundHeight_k__BackingField; // 0x4c
    via::vec3 _LastGroundNormal_k__BackingField; // 0x50
    char pad_6c[0x4];
}; // Size: 0x70
#pragma pack(pop)
