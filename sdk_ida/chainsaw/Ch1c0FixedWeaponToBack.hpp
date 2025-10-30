#pragma once
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include ".\AnimationControlUnit.hpp"
class via::Joint;
#pragma pack(push, 1)
class chainsaw::Ch1c0FixedWeaponToBack : public chainsaw::AnimationControlUnit {
public:
    via::Joint* _LWepJoint; // 0x50
    via::Joint* _RWepJoint; // 0x58
    via::Joint* _Spine2Joint; // 0x60
    char pad_68[0x8];
    via::vec3 _OffsetWepPos; // 0x70
    char pad_8c[0x4];
    via::Quaternion _OffsetWepRot; // 0x90
}; // Size: 0xb0
#pragma pack(pop)
