#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::PortrayalSettings;
class chainsaw::GimmickCore;
#pragma pack(push, 1)
class chainsaw::CustomGmInstalledMachineGun_MC : public chainsaw::AppBehaviorBase {
public:
    int32_t _Bullets; // 0x50
    char pad_54[0x4];
    chainsaw::GimmickCore* _GmCore; // 0x58
    chainsaw::PortrayalSettings* _Portrayal; // 0x60
    int32_t _RemainBullets; // 0x68
    char pad_6c[0x4];
}; // Size: 0x70
#pragma pack(pop)
