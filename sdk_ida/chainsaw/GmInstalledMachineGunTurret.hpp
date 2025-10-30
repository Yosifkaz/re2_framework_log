#pragma once
#include ".\Gun.hpp"
class chainsaw::SoundContainerApp;
class chainsaw::GmInstalledMachineGunShellGenerator;
class chainsaw::GmInstalledMachineGunPlShellGenerator;
class via::GameObject;
class chainsaw::GimmickWeaponParamUserdata;
#pragma pack(push, 1)
class chainsaw::GmInstalledMachineGunTurret : public chainsaw::Gun {
public:
    chainsaw::GmInstalledMachineGunShellGenerator* _ShellGenEm; // 0x1e0
    chainsaw::GmInstalledMachineGunPlShellGenerator* _ShellGenPl; // 0x1e8
    via::GameObject* _ObjMuzzle; // 0x1f0
    chainsaw::SoundContainerApp* _Sound; // 0x1f8
    chainsaw::GimmickWeaponParamUserdata* _WeaponParam; // 0x200
}; // Size: 0x208
#pragma pack(pop)
