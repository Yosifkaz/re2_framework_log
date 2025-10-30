#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::GimmickCore;
class chainsaw::PortrayalSettings;
class Param;
#pragma pack(push, 1)
class chainsaw::CustomGmFlagLever : public chainsaw::AppBehaviorBase {
public:
    class __c {
    }; // Size: 0x0

    chainsaw::PortrayalSettings* _Port; // 0x50
    chainsaw::CheckFlagSettings::Param* _CheckFlagMakeFinish; // 0x58
    chainsaw::GimmickCore* _GmCore; // 0x60
}; // Size: 0x68
#pragma pack(pop)
