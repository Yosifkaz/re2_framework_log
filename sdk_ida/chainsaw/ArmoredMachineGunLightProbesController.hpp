#pragma once
#include ".\ArmoredMachineGunLightControllerBase.hpp"
class via::render::LightProbesInterpolatable;
#pragma pack(push, 1)
class chainsaw::ArmoredMachineGunLightProbesController : public chainsaw::ArmoredMachineGunLightControllerBase {
public:
    via::render::LightProbesInterpolatable* _LightProbes; // 0x68
}; // Size: 0x70
#pragma pack(pop)
