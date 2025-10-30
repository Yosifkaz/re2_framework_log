#pragma once
#include "..\via\vec3.hpp"
#include ".\AnimationControlUnit.hpp"
class via::Joint;
#pragma pack(push, 1)
class chainsaw::Ch1c0AddDamageWeaponRotateUnit : public chainsaw::AnimationControlUnit {
public:
    via::Joint* _TargetHand_k__BackingField; // 0x50
    float _BlendRate; // 0x58
    char pad_5c[0x4];
    via::vec3 _TargetDir; // 0x60
}; // Size: 0x7c
#pragma pack(pop)
