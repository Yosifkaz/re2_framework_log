#pragma once
#include "..\via\vec3.hpp"
#include ".\AppUserdataBase.hpp"
#pragma pack(push, 1)
class chainsaw::WallHitUserData : public chainsaw::AppUserdataBase {
public:
    via::vec3 _Offset; // 0x20
    char pad_3c[0x4];
    float _DashDistance; // 0x40
    float _JogDistance; // 0x44
    float _WalkDistance; // 0x48
    float _PlayDistance; // 0x4c
    float _RayLength; // 0x50
    float _RayWidth; // 0x54
    float _EnemyRayLength; // 0x58
    float _EnemyRayWidth; // 0x5c
    float _DashAngle; // 0x60
    float _JogAngle; // 0x64
    float _WalkAngle; // 0x68
    float _PlayAngle; // 0x6c
}; // Size: 0x70
#pragma pack(pop)
