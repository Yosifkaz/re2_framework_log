#pragma once
#include ".\ShellBase.hpp"
class chainsaw::FlameShellGenerator;
class via::physics::Collidable;
class via::effect::script::ObjectEffectManager;
class chainsaw::EmberShellGenerator;
#pragma pack(push, 1)
class chainsaw::FlameShell : public chainsaw::ShellBase {
public:
    char pad_c0[0xd0];
    via::physics::Collidable* Collidable; // 0x190
    chainsaw::EmberShellGenerator* EmberShellGenerator; // 0x198
    chainsaw::FlameShellGenerator* FlameShellGenerator; // 0x1a0
    via::effect::script::ObjectEffectManager* ObjectEffectManager; // 0x1a8
}; // Size: 0x1b0
#pragma pack(pop)
