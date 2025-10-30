#pragma once
#include ".\GmBase.hpp"
class Param;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmObstacle : public chainsaw::GmBase {
public:
    bool _IsEnable; // 0x80
    char pad_81[0x7];
    chainsaw::PortrayalSettings* _Portrayal; // 0x88
    chainsaw::CheckFlagSettings::Param* _CkParam_Standby; // 0x90
}; // Size: 0x98
#pragma pack(pop)
