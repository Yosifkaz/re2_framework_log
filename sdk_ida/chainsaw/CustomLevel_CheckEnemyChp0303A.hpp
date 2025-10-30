#pragma once
#include ".\AppBehaviorBase.hpp"
class System::String;
class System::String__;
class chainsaw::PortrayalSettings;
class Param;
class chainsaw::ContextID__;
#pragma pack(push, 1)
class chainsaw::CustomLevel_CheckEnemyChp0303A : public chainsaw::AppBehaviorBase {
public:
    System::String* CheckFlagKey; // 0x50
    System::String* SetFlagKey; // 0x58
    float RayLength; // 0x60
    float RayRangeYaw; // 0x64
    float RayRangePitch; // 0x68
    char pad_6c[0x4];
    chainsaw::ContextID__* Targets; // 0x70
    System::String__* JointName; // 0x78
    chainsaw::CheckFlagSettings::Param* _CkParam; // 0x80
    chainsaw::PortrayalSettings* _Portrayal; // 0x88
    int32_t _Rno; // 0x90
    char pad_94[0x4];
}; // Size: 0x98
#pragma pack(pop)
