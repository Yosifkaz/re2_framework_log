#pragma once
#include ".\EffectParametersBase.hpp"
#pragma pack(push, 1)
class via::audiorender::PicolaPitchShiftParameters : public via::audiorender::EffectParametersBase {
    char pad_20[0x10];
}; // Size: 0x30
#pragma pack(pop)
