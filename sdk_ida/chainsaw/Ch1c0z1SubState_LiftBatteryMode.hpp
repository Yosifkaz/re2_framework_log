#pragma once
#include ".\Ch1c0SubStateBase.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Ch1c0z1HeadUpdater;
class PointInfo__;
class LiftBatteryLeaderWaitPoint__;
#pragma pack(push, 1)
class chainsaw::Ch1c0z1SubState_LiftBatteryMode : public chainsaw::Ch1c0SubStateBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x28
    int32_t _Rno; // 0x2c
    chainsaw::Ch1c0ReferencePoint::PointInfo__* _Infos; // 0x30
    System::Guid _LiftBatteryEndFlag; // 0x38
    char pad_58[0x8];
    float _SutraInterval; // 0x60
    float _SutraIntervalCounter; // 0x64
    chainsaw::Ch1c0z1HeadUpdater* _Ch1c0z1HeadUpdater; // 0x68
    chainsaw::Ch1c0z1SpawnParam::LiftBatteryLeaderWaitPoint__* _LiftBatteryLeaderWaitPointData; // 0x70
    char pad_78[0x8];
}; // Size: 0x80
#pragma pack(pop)
