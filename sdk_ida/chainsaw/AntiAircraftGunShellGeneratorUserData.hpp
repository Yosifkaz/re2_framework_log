#pragma once
#include ".\ShellGeneratorBaseUserData.hpp"
class chainsaw::AntiAircraftGunShellInfoUserData;
class chainsaw::BombShellGeneratorUserData;
#pragma pack(push, 1)
class chainsaw::AntiAircraftGunShellGeneratorUserData : public chainsaw::ShellGeneratorBaseUserData {
public:
    chainsaw::AntiAircraftGunShellInfoUserData* _AntiAircraftGunShellInfoUserData; // 0x48
    chainsaw::BombShellGeneratorUserData* _BombShellGeneratorUserData; // 0x50
}; // Size: 0x58
#pragma pack(pop)
