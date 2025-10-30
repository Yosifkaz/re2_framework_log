#pragma once
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\EmGrenadeShellGenerator.hpp"
#include ".\GrenadeShellGenerator.hpp"
#pragma pack(push, 1)
class chainsaw::EmShellCh1f5z1ThrowingSomethingGenerator : public chainsaw::EmGrenadeShellGenerator {
public:
    class SomethingGenerateInfo : public chainsaw::GrenadeShellGenerator::GrenadeGenerateInfo {
    public:
        bool DropStart; // 0x2c
    }; // Size: 0x2d

    int32_t _WeaponID; // 0xb0
    char pad_b4[0xc];
    System::Nullable_1_via::vec3_ targetOffset; // 0xc0
}; // Size: 0xfc
#pragma pack(pop)
