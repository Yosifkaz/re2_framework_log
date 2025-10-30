#pragma once
#include ".\EmGrenadeShellGenerator.hpp"
#include ".\GrenadeShellGenerator.hpp"
#pragma pack(push, 1)
class chainsaw::EmShellCh1c0z0CrossbowExplosiveBoltGenerator : public chainsaw::EmGrenadeShellGenerator {
public:
    class CrossbowExplosiveBoltGenerateInfo : public chainsaw::GrenadeShellGenerator::GrenadeGenerateInfo {
    public:
        bool DropStart; // 0x2c
    }; // Size: 0x2d

    int32_t _WeaponID; // 0xb0
}; // Size: 0xb4
#pragma pack(pop)
