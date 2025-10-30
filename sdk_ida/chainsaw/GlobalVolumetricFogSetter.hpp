#pragma once
#include ".\AppBehaviorBase.hpp"
class via::render::VolumetricFog;
#pragma pack(push, 1)
class chainsaw::GlobalVolumetricFogSetter : public chainsaw::AppBehaviorBase {
public:
    via::render::VolumetricFog* _RefVolumetricFog; // 0x50
}; // Size: 0x58
#pragma pack(pop)
