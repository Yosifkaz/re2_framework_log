#pragma once
#include ".\AppUserdataBase.hpp"
#pragma pack(push, 1)
class chainsaw::GmInstalledMachineGunShellExtendedUserData : public chainsaw::AppUserdataBase {
public:
    bool _UseRandomBlur; // 0x20
    char pad_21[0x3];
    float _RandomRadius; // 0x24
}; // Size: 0x28
#pragma pack(pop)
