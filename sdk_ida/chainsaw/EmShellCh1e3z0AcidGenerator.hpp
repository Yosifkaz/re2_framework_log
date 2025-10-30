#pragma once
#include ".\EmGrenadeShellGenerator.hpp"
#include ".\GrenadeShellGenerator.hpp"
class chainsaw::EmShellCh1c0z0ThrowingGeneratorUserData;
#pragma pack(push, 1)
class chainsaw::EmShellCh1e3z0AcidGenerator : public chainsaw::EmGrenadeShellGenerator {
public:
    class AcidGenerateInfo : public chainsaw::GrenadeShellGenerator::GrenadeGenerateInfo {
    public:
        bool DropStart; // 0x2c
    }; // Size: 0x2d

    chainsaw::EmShellCh1c0z0ThrowingGeneratorUserData* ThrowingUserData; // 0xb0
}; // Size: 0xb8
#pragma pack(pop)
