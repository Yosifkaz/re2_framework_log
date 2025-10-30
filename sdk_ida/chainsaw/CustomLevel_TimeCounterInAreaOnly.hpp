#pragma once
#include ".\AppBehaviorBase.hpp"
class Param;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::CustomLevel_TimeCounterInAreaOnly : public chainsaw::AppBehaviorBase {
public:
    int32_t _ChID; // 0x50
    bool _IsCheckSensorCol; // 0x54
    char pad_55[0x3];
    int32_t _IsInCol; // 0x58
    float _CallTime; // 0x5c
    float _CallTimeCounter; // 0x60
    char pad_64[0x4];
    chainsaw::PortrayalSettings* _Port; // 0x68
    chainsaw::CheckFlagSettings::Param* _Flag; // 0x70
    chainsaw::CheckFlagSettings::Param* _StopFlag; // 0x78
    int32_t _Rno; // 0x80
    bool _IsLeader; // 0x84
    char pad_85[0x3];
}; // Size: 0x88
#pragma pack(pop)
