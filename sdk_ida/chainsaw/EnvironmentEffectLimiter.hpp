#pragma once
#include ".\AppBehaviorBase.hpp"
class System::Int32__;
class via::effect::script::EnvironmentEffectManager;
#pragma pack(push, 1)
class chainsaw::EnvironmentEffectLimiter : public chainsaw::AppBehaviorBase {
public:
    System::Int32__* _DisableExternalPropertyIndexList; // 0x50
    via::effect::script::EnvironmentEffectManager* _EffectManager; // 0x58
}; // Size: 0x60
#pragma pack(pop)
