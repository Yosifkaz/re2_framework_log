#pragma once
#include ".\AppUserdataBase.hpp"
class app::tram::TramSetting;
class chainsaw::TramTransitionData;
#pragma pack(push, 1)
class chainsaw::TramUnitUserData : public chainsaw::AppUserdataBase {
public:
    app::tram::TramSetting* _Setting; // 0x20
    chainsaw::TramTransitionData* _TramTransitionData; // 0x28
    bool _TramEnable; // 0x30
    bool _LODModeEnable; // 0x31
    bool _CheckCameraInside; // 0x32
    bool _ProfileEnable; // 0x33
    char pad_34[0x4];
}; // Size: 0x38
#pragma pack(pop)
