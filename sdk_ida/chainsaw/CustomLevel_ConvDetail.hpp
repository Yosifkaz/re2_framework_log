#pragma once
#include "..\via\Cylinder.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::DialogSessionPrecondition;
class Param;
class chainsaw::PortrayalSettings;
class chainsaw::TargetSensorUserData;
#pragma pack(push, 1)
class chainsaw::CustomLevel_ConvDetail : public chainsaw::AppBehaviorBase {
public:
    chainsaw::PortrayalSettings* _Port; // 0x50
    chainsaw::CheckFlagSettings::Param* _Flag; // 0x58
    bool _IsAreaCheck; // 0x60
    char pad_61[0x3];
    int32_t _IsTargetInArea; // 0x64
    int32_t _Target; // 0x68
    char pad_6c[0x4];
    chainsaw::DialogSessionPrecondition* _Precondition; // 0x70
    int32_t _Rno; // 0x78
    float _InsightTime; // 0x7c
    bool _IsBanCheckSoundDetection; // 0x80
    char pad_81[0x7];
    chainsaw::TargetSensorUserData* _Data; // 0x88
    via::Cylinder _Cylinder; // 0x90
}; // Size: 0xcc
#pragma pack(pop)
