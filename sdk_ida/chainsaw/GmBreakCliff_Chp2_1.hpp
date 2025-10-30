#pragma once
#include ".\GmBase.hpp"
class Param;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmBreakCliff_Chp2_1 : public chainsaw::GmBase {
public:
    chainsaw::PortrayalSettings* _Portrayal; // 0x80
    chainsaw::CheckFlagSettings::Param* _CkStart; // 0x88
    chainsaw::CheckFlagSettings::Param* _CkForceEnd; // 0x90
    chainsaw::CheckFlagSettings::Param* _CkCancel; // 0x98
}; // Size: 0xa0
#pragma pack(pop)
