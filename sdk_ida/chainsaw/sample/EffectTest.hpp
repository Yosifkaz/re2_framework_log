#pragma once
#include "..\AppBehaviorBase.hpp"
class via::effect::script::ObjectEffectManager;
class via::effect::script::EnvironmentEffectManager;
#pragma pack(push, 1)
class chainsaw::sample::EffectTest : public chainsaw::AppBehaviorBase {
public:
    bool _IsRequestObject; // 0x50
    bool _IsRequestEnvironment; // 0x51
    char pad_52[0x6];
    via::effect::script::ObjectEffectManager* ObjectEffectManager; // 0x58
    via::effect::script::EnvironmentEffectManager* EnvironmentEffectManager; // 0x60
}; // Size: 0x68
#pragma pack(pop)
