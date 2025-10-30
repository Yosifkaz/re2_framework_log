#pragma once
#include ".\Ch1c0Shield.hpp"
class chainsaw::EmShellCh1c0z0ThrowingExtraGenerator_CP11;
#pragma pack(push, 1)
class chainsaw::Ch1c0Shield_CP11 : public chainsaw::Ch1c0Shield {
public:
    float HookShotShieldDropPower; // 0x100
    char pad_104[0x4];
    chainsaw::EmShellCh1c0z0ThrowingExtraGenerator_CP11* ShellGenerator; // 0x108
}; // Size: 0x110
#pragma pack(pop)
