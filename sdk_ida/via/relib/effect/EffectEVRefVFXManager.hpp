#pragma once
#include "..\..\Behavior.hpp"
class via::render::PrimitiveVfxControl;
class via::relib::effect::EVRefVFXTableContainer;
class via::render::ToneMapping;
#pragma pack(push, 1)
class via::relib::effect::EffectEVRefVFXManager : public via::Behavior {
public:
    char pad_48[0x8];
    via::relib::effect::EVRefVFXTableContainer* Data; // 0x50
    via::render::ToneMapping* _cpToneMapping; // 0x58
    via::render::PrimitiveVfxControl* _cpPrimitiveVFXControl; // 0x60
    int32_t CurrentTableId; // 0x68
    float _IntensityScale; // 0x6c
}; // Size: 0x70
#pragma pack(pop)
