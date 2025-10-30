#pragma once
#include ".\GmGondolaEnemyBase.hpp"
class chainsaw::EPVExpertMuzzleFlashCustom;
class chainsaw::Ch1c0WeaponRPGUpdater;
class chainsaw::EmShellCh1c0z0RocketLauncherShellGenerator;
#pragma pack(push, 1)
class chainsaw::GmGondolaRocketLauncher : public chainsaw::GmGondolaEnemyBase {
public:
    chainsaw::EPVExpertMuzzleFlashCustom* _MuzzleFlash; // 0x180
    chainsaw::Ch1c0WeaponRPGUpdater* _WeaponRPGUpdater; // 0x188
    chainsaw::EmShellCh1c0z0RocketLauncherShellGenerator* _ShellGenerator; // 0x190
}; // Size: 0x198
#pragma pack(pop)
