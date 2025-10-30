#pragma once
#include ".\AppBehaviorBase.hpp"
class via::render::Atmosphere;
class chainsaw::posteffect::param::Atmosphere;
#pragma pack(push, 1)
class chainsaw::AtmosphereSelfSet : public chainsaw::AppBehaviorBase {
public:
    bool _IsOverride; // 0x50
    char pad_51[0x3];
    float _OverrideFrame; // 0x54
    chainsaw::posteffect::param::Atmosphere* _OverrideParam; // 0x58
    via::render::Atmosphere* _RefAtmosphere; // 0x60
}; // Size: 0x68
#pragma pack(pop)
