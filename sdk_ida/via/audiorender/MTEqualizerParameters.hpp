#pragma once
#include ".\EffectParametersBase.hpp"
#pragma pack(push, 1)
class via::audiorender::MTEqualizerParameters : public via::audiorender::EffectParametersBase {
    char pad_20[0x28];
}; // Size: 0x48
#pragma pack(pop)
