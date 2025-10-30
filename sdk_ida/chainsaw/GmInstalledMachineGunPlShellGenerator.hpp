#pragma once
#include ".\GmShellGenerator.hpp"
class chainsaw::Arms;
class via::effect::script::EPVExpertMuzzleFlash;
class via::GameObject;
class GenerateInfoBase;
#pragma pack(push, 1)
class chainsaw::GmInstalledMachineGunPlShellGenerator : public chainsaw::GmShellGenerator {
public:
    via::effect::script::EPVExpertMuzzleFlash* _EPVExpertMuzzleFlash_k__BackingField; // 0xc0
    chainsaw::Arms* Weapon; // 0xc8
    chainsaw::ShellGeneratorBase::GenerateInfoBase* _GenerateInfoSelf; // 0xd0
    via::GameObject* _UserMain; // 0xd8
    via::GameObject* _UserSub; // 0xe0
}; // Size: 0xe8
#pragma pack(pop)
