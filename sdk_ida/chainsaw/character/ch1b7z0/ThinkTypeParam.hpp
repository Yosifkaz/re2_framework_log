#pragma once
#include "..\..\..\via\Range.hpp"
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1b7z0::ThinkTypeParam : public chainsaw::AppObjectBase {
public:
    bool _EnableRun; // 0x10
    char pad_11[0x3];
    float _FirstClimbShotInterval; // 0x14
    float _ClimbShotInterval; // 0x18
    bool _EnableNaviCut; // 0x1c
    char pad_1d[0x3];
    via::Range _NaviCutInterval; // 0x20
    float _FirstGrFatalKickInterval; // 0x38
    float _GrFatalKickInterval; // 0x3c
    float _GrappleSlashIntervalTime; // 0x40
    int32_t _GrappleSlashPer; // 0x44
    int32_t _ActionCameraPer; // 0x48
}; // Size: 0x4c
#pragma pack(pop)
