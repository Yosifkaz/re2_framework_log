#pragma once
#include "..\via\vec3.hpp"
#include ".\GmShellGenerator.hpp"
class via::effect::script::EPVExpertMuzzleFlash;
class chainsaw::Arms;
class chainsaw::BombShellGeneratorUserData;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::GmHeliShellGenerator : public chainsaw::GmShellGenerator {
public:
    via::effect::script::EPVExpertMuzzleFlash* _EPVExpertMuzzleFlash_k__BackingField; // 0xc0
    chainsaw::Arms* Weapon; // 0xc8
    via::vec3 _ShootPoint_k__BackingField; // 0xd0
    char pad_ec[0x4];
    chainsaw::BombShellGeneratorUserData* _BombShellGeneratorUserData; // 0xf0
    char pad_f8[0x8];
}; // Size: 0x100
#pragma pack(pop)
