#pragma once
#include "..\..\Behavior.hpp"
class via::effect::script::EnvironmentEffectManager__;
#pragma pack(push, 1)
class via::effect::script::EffectCullingZoneHelper : public via::Behavior {
public:
    char pad_48[0x8];
    via::effect::script::EnvironmentEffectManager__* InitialEnvironmentEffectManagers; // 0x50
}; // Size: 0x58
#pragma pack(pop)
