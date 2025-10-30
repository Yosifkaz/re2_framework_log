#pragma once
#include ".\ShellGeneratorBaseUserData.hpp"
class chainsaw::HelicopterRocketLauncherShellInfoUserData;
class chainsaw::BombShellGeneratorUserData;
#pragma pack(push, 1)
class chainsaw::HelicopterRocketLauncherShellGeneratorUserData : public chainsaw::ShellGeneratorBaseUserData {
public:
    chainsaw::HelicopterRocketLauncherShellInfoUserData* _RocketLauncherShellInfoUserData; // 0x48
    chainsaw::BombShellGeneratorUserData* _BombShellGeneratorUserData; // 0x50
}; // Size: 0x58
#pragma pack(pop)
