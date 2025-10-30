#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::MaterialParamAnimatorEnableSettings;
class chainsaw::ClapperboardSettings;
class chainsaw::GmPowerUnitLever;
class chainsaw::GmBase;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::CustomPowerUnitLever : public chainsaw::AppBehaviorBase {
public:
    class __c {
    }; // Size: 0x0

    chainsaw::GmPowerUnitLever* _Owner; // 0x50
    chainsaw::GmBase* _PowerUnit; // 0x58
    chainsaw::MaterialParamAnimatorEnableSettings* _MatEnableSet; // 0x60
    chainsaw::PortrayalSettings* _Portrayal; // 0x68
    chainsaw::ClapperboardSettings* _Clapperboard; // 0x70
    bool _IsPowerActive; // 0x78
    char pad_79[0x7];
}; // Size: 0x80
#pragma pack(pop)
