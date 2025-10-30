#pragma once
#include ".\ActionParamBase.hpp"
class chainsaw::character::ch1f6z0::DamageSwitchTimerParam;
#pragma pack(push, 1)
class chainsaw::character::ch1f6z0::ActionParam_ChanceTimeBase : public chainsaw::character::ch1f6z0::ActionParamBase {
public:
    chainsaw::character::ch1f6z0::DamageSwitchTimerParam* _ChanceTimer; // 0x18
    float _BiteDistance; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)
