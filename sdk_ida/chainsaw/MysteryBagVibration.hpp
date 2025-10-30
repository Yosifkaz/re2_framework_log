#pragma once
#include ".\AppBehaviorBase.hpp"
class via::motion::Chain;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::MysteryBagVibration : public chainsaw::AppBehaviorBase {
public:
    via::motion::Chain* _Chain; // 0x50
    chainsaw::PortrayalSettings* _Portrayal; // 0x58
    float _IntervalTimer; // 0x60
    char pad_64[0x4];
}; // Size: 0x68
#pragma pack(pop)
