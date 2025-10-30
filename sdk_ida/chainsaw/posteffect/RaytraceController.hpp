#pragma once
#include ".\PostEffectControllerUnitRoot.hpp"
#pragma pack(push, 1)
class chainsaw::posteffect::RaytraceController : public chainsaw::posteffect::PostEffectControllerUnitRoot {
public:
    char pad_54[0x54];
    float RaytraceResolution; // 0xa8
}; // Size: 0xac
#pragma pack(pop)
