#pragma once
#include ".\PostEffectControllerUnitRoot.hpp"
#pragma pack(push, 1)
class chainsaw::posteffect::SoftBloomController : public chainsaw::posteffect::PostEffectControllerUnitRoot {
public:
    char pad_54[0x54];
    int32_t UpdateDelayAccelerator; // 0xa8
}; // Size: 0xac
#pragma pack(pop)
