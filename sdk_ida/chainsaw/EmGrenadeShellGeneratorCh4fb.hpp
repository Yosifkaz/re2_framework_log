#pragma once
#include ".\EmGrenadeShellGenerator.hpp"
#pragma pack(push, 1)
class chainsaw::EmGrenadeShellGeneratorCh4fb : public chainsaw::EmGrenadeShellGenerator {
public:
    bool _ImmediateExplosion_k__BackingField; // 0xb0
    char pad_b1[0x3];
    uint32_t _ShotCount; // 0xb4
}; // Size: 0xb8
#pragma pack(pop)
