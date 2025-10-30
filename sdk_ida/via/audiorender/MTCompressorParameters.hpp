#pragma once
#include ".\EffectParametersBase.hpp"
#pragma pack(push, 1)
class via::audiorender::MTCompressorParameters : public via::audiorender::EffectParametersBase {
    char pad_20[0x18];
}; // Size: 0x38
#pragma pack(pop)
