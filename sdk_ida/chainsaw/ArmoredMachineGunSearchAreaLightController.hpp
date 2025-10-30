#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::GmArmoredMachineGun;
class via::render::Light__;
#pragma pack(push, 1)
class chainsaw::ArmoredMachineGunSearchAreaLightController : public chainsaw::AppBehaviorBase {
public:
    chainsaw::GmArmoredMachineGun* _OwnerGimmick; // 0x50
    via::render::Light__* _Lights; // 0x58
}; // Size: 0x60
#pragma pack(pop)
