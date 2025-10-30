#pragma once
#include "..\System\Nullable_1_chainsaw\character\ch1c0z0\DropWeaponReason_.hpp"
#include "..\via\vec3.hpp"
#include ".\EmGrenadeShellGenerator.hpp"
#include ".\GrenadeShellGenerator.hpp"
#pragma pack(push, 1)
class chainsaw::EmShellCh1c0z0ThrowingMolotovCocktailGenerator : public chainsaw::EmGrenadeShellGenerator {
public:
    class MolotovCocktailGenerateInfo : public chainsaw::GrenadeShellGenerator::GrenadeGenerateInfo {
    public:
        System::Nullable_1_chainsaw::character::ch1c0z0::DropWeaponReason_ DropReason; // 0x2c
        char pad_44[0xc];
        bool IsIgnite; // 0x50
        char pad_51[0xf];
    }; // Size: 0x60

    bool _ImmediateBreak_k__BackingField; // 0xb0
    char pad_b1[0x3];
    int32_t _WeaponID; // 0xb4
}; // Size: 0xb8
#pragma pack(pop)
