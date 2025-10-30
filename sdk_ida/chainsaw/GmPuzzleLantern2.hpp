#pragma once
#include ".\GmBase.hpp"
class chainsaw::ContextID;
class LanternType__;
class chainsaw::ClapperboardSettings;
class chainsaw::CommonCurve;
class via::physics::Collider;
class chainsaw::GmAshleyLantern__;
class Param;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmPuzzleLantern2 : public chainsaw::GmBase {
public:
    chainsaw::GmAshleyLantern::LanternType__* _CorrectLight; // 0x80
    float LightSec; // 0x88
    float Wait0; // 0x8c
    chainsaw::CommonCurve* LightCurve; // 0x90
    chainsaw::ContextID* IgnorePause; // 0x98
    chainsaw::GmAshleyLantern__* _Stand; // 0xa0
    int32_t _Rno; // 0xa8
    float _Timer; // 0xac
    chainsaw::PortrayalSettings* _Portrayal; // 0xb0
    via::physics::Collider* _Terrain; // 0xb8
    chainsaw::CheckFlagSettings::Param* _CkShutDown; // 0xc0
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xc8
}; // Size: 0xd0
#pragma pack(pop)
