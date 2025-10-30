#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::CustomGmFallChandelierForceFinished : public chainsaw::AppBehaviorBase {
public:
    chainsaw::PortrayalSettings* _Portrayal; // 0x50
    bool _bFinish; // 0x58
    char pad_59[0x7];
}; // Size: 0x60
#pragma pack(pop)
