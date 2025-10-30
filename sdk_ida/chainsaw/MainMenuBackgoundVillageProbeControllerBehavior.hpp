#pragma once
#include ".\AppBehaviorBase.hpp"
class via::render::LightProbes;
#pragma pack(push, 1)
class chainsaw::MainMenuBackgoundVillageProbeControllerBehavior : public chainsaw::AppBehaviorBase {
public:
    via::render::LightProbes* _LightProbes; // 0x50
    int32_t _Identification; // 0x58
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
