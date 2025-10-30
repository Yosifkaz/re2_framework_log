#pragma once
#include "..\via\Range.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::WeaponReticleFitParam : public chainsaw::AppObjectBase {
public:
    via::Range _PointRange; // 0x10
    float _ShootSubPoint; // 0x28
}; // Size: 0x2c
#pragma pack(pop)
