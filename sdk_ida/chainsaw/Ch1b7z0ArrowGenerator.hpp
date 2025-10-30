#pragma once
#include ".\EmGrenadeShellGenerator.hpp"
class chainsaw::Ch1b7z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0ArrowGenerator : public chainsaw::EmGrenadeShellGenerator {
public:
    bool _immediateExplosion_k__BackingField; // 0xb0
    char pad_b1[0x7];
    chainsaw::Ch1b7z0HeadUpdater* HeadUpdater; // 0xb8
}; // Size: 0xc0
#pragma pack(pop)
