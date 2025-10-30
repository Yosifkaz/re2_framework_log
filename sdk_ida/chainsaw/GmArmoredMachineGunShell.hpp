#pragma once
#include ".\ShellBase.hpp"
class chainsaw::GmInstalledMachineGunShellGenerator;
class chainsaw::GmArmoredMachineGunShellExtendedUserData;
class chainsaw::Arms;
#pragma pack(push, 1)
class chainsaw::GmArmoredMachineGunShell : public chainsaw::ShellBase {
public:
    char pad_c0[0xd0];
    chainsaw::GmArmoredMachineGunShellExtendedUserData* _ExtendedData; // 0x190
    chainsaw::GmInstalledMachineGunShellGenerator* _Generator; // 0x198
    chainsaw::Arms* Weapon; // 0x1a0
    bool _HasCalledVibration; // 0x1a8
    char pad_1a9[0x7];
}; // Size: 0x1b0
#pragma pack(pop)
