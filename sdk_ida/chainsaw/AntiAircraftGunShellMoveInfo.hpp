#pragma once
#include ".\BulletShellMoveInfo.hpp"
#pragma pack(push, 1)
class chainsaw::AntiAircraftGunShellMoveInfo : public chainsaw::BulletShellMoveInfo {
public:
    float _Acceleration; // 0x38
}; // Size: 0x3c
#pragma pack(pop)
