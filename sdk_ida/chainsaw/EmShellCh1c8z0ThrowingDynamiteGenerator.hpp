#pragma once
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\EmGrenadeShellGenerator.hpp"
#include ".\GrenadeShellGenerator.hpp"
#pragma pack(push, 1)
class chainsaw::EmShellCh1c8z0ThrowingDynamiteGenerator : public chainsaw::EmGrenadeShellGenerator {
public:
    class DynamiteGenerateInfo : public chainsaw::GrenadeShellGenerator::GrenadeGenerateInfo {
    public:
        bool DropStart; // 0x2c
    }; // Size: 0x2d

    bool _isIgnite_k__BackingField; // 0xb0
    bool _immediateExplosion_k__BackingField; // 0xb1
    char pad_b2[0x2];
    int32_t _WeaponID; // 0xb4
    char pad_b8[0x8];
    System::Nullable_1_via::vec3_ targetOffset; // 0xc0
}; // Size: 0xfc
#pragma pack(pop)
