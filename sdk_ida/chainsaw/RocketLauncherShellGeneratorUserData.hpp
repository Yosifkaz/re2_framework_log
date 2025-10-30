#pragma once
#include ".\ShellGeneratorBaseUserData.hpp"
class chainsaw::BombShellGeneratorUserData;
class chainsaw::RocketLauncherShellInfoUserData;
#pragma pack(push, 1)
class chainsaw::RocketLauncherShellGeneratorUserData : public chainsaw::ShellGeneratorBaseUserData {
public:
    chainsaw::RocketLauncherShellInfoUserData* _RocketLauncherShellInfoUserData; // 0x48
    chainsaw::BombShellGeneratorUserData* _BombShellGeneratorUserData; // 0x50
}; // Size: 0x58
#pragma pack(pop)
