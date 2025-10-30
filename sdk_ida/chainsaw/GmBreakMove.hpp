#pragma once
#include ".\GmBase.hpp"
class chainsaw::HitController;
class chainsaw::PortrayalSettings;
class Param;
#pragma pack(push, 1)
class chainsaw::GmBreakMove : public chainsaw::GmBase {
public:
    chainsaw::HitController* _HitCtrl; // 0x80
    chainsaw::PortrayalSettings* _Port; // 0x88
    chainsaw::CheckFlagSettings::Param* _Flag; // 0x90
    int32_t _CanBreak; // 0x98
    char pad_9c[0x4];
}; // Size: 0xa0
#pragma pack(pop)
