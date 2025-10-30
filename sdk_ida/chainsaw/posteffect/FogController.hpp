#pragma once
#include ".\PostEffectControllerUnitRoot.hpp"
#pragma pack(push, 1)
class chainsaw::posteffect::FogController : public chainsaw::posteffect::PostEffectControllerUnitRoot {
public:
    char pad_54[0x54];
    bool _IsOverrideLightning; // 0xa8
    char pad_a9[0x3];
    float _LightningIntensity; // 0xac
}; // Size: 0xb0
#pragma pack(pop)
