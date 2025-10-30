#pragma once
#include "..\via\Color.hpp"
#include ".\AppUserdataBase.hpp"
class chainsaw::LightbarControllerBlink;
class chainsaw::LightbarControllerHitpointColorKey__;
#pragma pack(push, 1)
class chainsaw::LightbarControllerSettings : public chainsaw::AppUserdataBase {
public:
    via::Color _DefaultColor; // 0x20
    char pad_34[0x4];
    chainsaw::LightbarControllerBlink* _PartnerCausionSetting; // 0x38
}; // Size: 0x40
#pragma pack(pop)
