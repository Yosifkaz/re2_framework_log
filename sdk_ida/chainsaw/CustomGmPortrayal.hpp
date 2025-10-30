#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::GimmickCore;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::CustomGmPortrayal : public chainsaw::AppBehaviorBase {
public:
    chainsaw::PortrayalSettings* _Port; // 0x50
    chainsaw::GimmickCore* _GmCore; // 0x58
}; // Size: 0x60
#pragma pack(pop)
