#pragma once
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
class via::render::PointLight;
#pragma pack(push, 1)
class chainsaw::FireFlicker : public chainsaw::AppBehaviorBase {
public:
    float FlickerInterval; // 0x50
    float FlickerRadius; // 0x54
    float FlickerDuration; // 0x58
    float MoveRadius; // 0x5c
    via::vec3 DefaultPos; // 0x60
    char pad_7c[0x4];
    float DefaultRadius; // 0x80
    float MinThreshold; // 0x84
    float FlickerCounter; // 0x88
    bool IsFlickering; // 0x8c
    char pad_8d[0x3];
    via::vec3 TruePos; // 0x90
}; // Size: 0xac
#pragma pack(pop)
