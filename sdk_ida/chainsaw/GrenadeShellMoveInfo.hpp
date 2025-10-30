#pragma once
#include "..\via\vec3.hpp"
#include ".\BulletShellMoveInfo.hpp"
#pragma pack(push, 1)
class chainsaw::GrenadeShellMoveInfo : public chainsaw::BulletShellMoveInfo {
public:
    float _COR; // 0x38
    float _StopSpeed; // 0x3c
    via::vec3 _SpinAxis; // 0x40
    char pad_5c[0x4];
    via::vec3 _LowThrowingDirection; // 0x60
}; // Size: 0x7c
#pragma pack(pop)
