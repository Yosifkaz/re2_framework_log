#pragma once
#include ".\Ch1c0WoodShield.hpp"
class chainsaw::EmShellCh1c0z0WoodShieldGenerator_CP11;
#pragma pack(push, 1)
class chainsaw::Ch1c0WoodShield_CP11 : public chainsaw::Ch1c0WoodShield {
public:
    float HookShotShieldDropPower; // 0x140
    char pad_144[0x4];
    chainsaw::EmShellCh1c0z0WoodShieldGenerator_CP11* ShellGenerator; // 0x148
}; // Size: 0x150
#pragma pack(pop)
