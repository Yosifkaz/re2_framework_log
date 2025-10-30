#pragma once
#include ".\EffectParametersBase.hpp"
#pragma pack(push, 1)
class via::audiorender::FilterParametersBase : public via::audiorender::EffectParametersBase {
    char pad_20[0x8];
}; // Size: 0x28
#pragma pack(pop)
