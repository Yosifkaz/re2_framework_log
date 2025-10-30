#pragma once
#include ".\ShellBase.hpp"
class chainsaw::GmShellGenerator;
class via::effect::script::ObjectEffectManager;
#pragma pack(push, 1)
class chainsaw::GmShell : public chainsaw::ShellBase {
public:
    char pad_c0[0xd0];
    chainsaw::GmShellGenerator* _Generator; // 0x190
    via::effect::script::ObjectEffectManager* _EffectManager; // 0x198
}; // Size: 0x1a0
#pragma pack(pop)
