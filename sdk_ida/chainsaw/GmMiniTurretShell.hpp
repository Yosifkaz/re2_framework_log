#pragma once
#include ".\ShellBase.hpp"
class chainsaw::Arms;
class chainsaw::GmMiniAutoTurretShellGenerator;
class via::effect::script::ObjectEffectManager;
#pragma pack(push, 1)
class chainsaw::GmMiniTurretShell : public chainsaw::ShellBase {
public:
    char pad_c0[0xd0];
    chainsaw::Arms* Weapon; // 0x190
    chainsaw::GmMiniAutoTurretShellGenerator* _Generator; // 0x198
    via::effect::script::ObjectEffectManager* _EffectManager; // 0x1a0
}; // Size: 0x1a8
#pragma pack(pop)
