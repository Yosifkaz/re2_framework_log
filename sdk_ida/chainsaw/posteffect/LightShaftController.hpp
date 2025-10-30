#pragma once
#include ".\PostEffectControllerUnitRoot.hpp"
class via::render::LightShaft;
#pragma pack(push, 1)
class chainsaw::posteffect::LightShaftController : public chainsaw::posteffect::PostEffectControllerUnitRoot {
public:
    char pad_54[0x54];
    via::render::LightShaft* RefLightShaft; // 0xa8
    uint32_t NumSampleOriginal; // 0xb0
    uint32_t NumSampleTarget; // 0xb4
}; // Size: 0xb8
#pragma pack(pop)
