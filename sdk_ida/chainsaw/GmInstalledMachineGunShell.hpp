#pragma once
#include ".\ShellBase.hpp"
class chainsaw::GmInstalledMachineGunShellExtendedUserData;
class chainsaw::GmInstalledMachineGunShellGenerator;
class chainsaw::Arms;
#pragma pack(push, 1)
class chainsaw::GmInstalledMachineGunShell : public chainsaw::ShellBase {
public:
    char pad_c0[0xd0];
    chainsaw::GmInstalledMachineGunShellExtendedUserData* _ExtendedData; // 0x190
    chainsaw::GmInstalledMachineGunShellGenerator* _Generator; // 0x198
    chainsaw::Arms* Weapon; // 0x1a0
}; // Size: 0x1a8
#pragma pack(pop)
