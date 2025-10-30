#pragma once
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\System\Nullable_1_chainsaw\character\ch1c0z0\DropWeaponReason_.hpp"
#include "..\via\vec3.hpp"
#include ".\EmGrenadeShellGenerator.hpp"
#include ".\GrenadeShellGenerator.hpp"
#pragma pack(push, 1)
class chainsaw::EmShellCh1c0z0ThrowingDynamiteGenerator : public chainsaw::EmGrenadeShellGenerator {
public:
    class DynamiteGenerateInfo : public chainsaw::GrenadeShellGenerator::GrenadeGenerateInfo {
    public:
        bool DetonateTerrainHit; // 0x2c
        char pad_2d[0x3];
        System::Nullable_1_chainsaw::character::ch1c0z0::DropWeaponReason_ DropReason; // 0x30
        char pad_48[0x14];
    }; // Size: 0x5c

    bool _IsIgnite_k__BackingField; // 0xb0
    bool _ImmediateExplosion_k__BackingField; // 0xb1
    bool _InstantKill_k__BackingField; // 0xb2
    char pad_b3[0x1];
    int32_t _WeaponID; // 0xb4
    char pad_b8[0x8];
    System::Nullable_1_via::vec3_ targetOffset; // 0xc0
}; // Size: 0xfc
#pragma pack(pop)
