#pragma once
#include ".\BulletShellMoveInfo.hpp"
#pragma pack(push, 1)
class chainsaw::HelicopterRocketLauncherShellMoveInfo : public chainsaw::BulletShellMoveInfo {
public:
    float _Acceleration; // 0x38
    float _Deceleration; // 0x3c
    float _InductionDegreePerSeconds; // 0x40
}; // Size: 0x44
#pragma pack(pop)
