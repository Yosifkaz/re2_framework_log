#pragma once
#include ".\GmShellGenerator.hpp"
class via::effect::script::EPVExpertMuzzleFlash;
class chainsaw::Arms;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::GmMiniAutoTurretShellGenerator : public chainsaw::GmShellGenerator {
public:
    chainsaw::Arms* Weapon; // 0xc0
    via::effect::script::EPVExpertMuzzleFlash* _EPVExpertMuzzleFlash_k__BackingField; // 0xc8
    via::GameObject* _UserMain; // 0xd0
    via::GameObject* _UserSub; // 0xd8
}; // Size: 0xe0
#pragma pack(pop)
