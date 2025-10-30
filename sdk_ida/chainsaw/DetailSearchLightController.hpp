#pragma once
#include ".\AppBehaviorBase.hpp"
class via::render::ProjectionSpotLight;
#pragma pack(push, 1)
class chainsaw::DetailSearchLightController : public chainsaw::AppBehaviorBase {
public:
    via::render::ProjectionSpotLight* LightComponent; // 0x50
}; // Size: 0x58
#pragma pack(pop)
