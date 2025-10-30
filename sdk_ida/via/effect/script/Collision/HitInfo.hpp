#pragma once
#include "..\..\..\vec3.hpp"
#include ".\ContactInfo.hpp"
class via::Joint;
#pragma pack(push, 1)
class via::effect::script::Collision::HitInfo : public via::effect::script::Collision::ContactInfo {
public:
    bool _IsActive_k__BackingField; // 0x60
    char pad_61[0xf];
    via::vec3 _Direction_k__BackingField; // 0x70
    char pad_8c[0x4];
    via::vec3 _AttackOffsetA_k__BackingField; // 0x90
    char pad_ac[0x4];
    via::Joint* _DamageJointA_k__BackingField; // 0xb0
    via::Joint* _DamageJointB_k__BackingField; // 0xb8
    via::vec3 _DamageOffsetA_k__BackingField; // 0xc0
    char pad_dc[0x4];
    float _LineRatio_k__BackingField; // 0xe0
    float _DistanceSq_k__BackingField; // 0xe4
    char pad_e8[0x8];
}; // Size: 0xf0
#pragma pack(pop)
