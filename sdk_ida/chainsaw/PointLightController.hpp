#pragma once
#include ".\EnvironmentLightController.hpp"
class via::render::PointLight;
class chainsaw::PointLightParam;
#pragma pack(push, 1)
class chainsaw::PointLightController : public chainsaw::EnvironmentLightController {
public:
    chainsaw::PointLightParam* TimelinePointLightParam; // 0x78
    via::render::PointLight* RefPointLight; // 0x80
    chainsaw::PointLightParam* OriginalPointLightParam; // 0x88
    chainsaw::PointLightParam* PointLightParamWork; // 0x90
}; // Size: 0x98
#pragma pack(pop)
