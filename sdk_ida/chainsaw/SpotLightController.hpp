#pragma once
#include ".\EnvironmentLightController.hpp"
class chainsaw::SpotLightParam;
class via::render::SpotLight;
#pragma pack(push, 1)
class chainsaw::SpotLightController : public chainsaw::EnvironmentLightController {
public:
    chainsaw::SpotLightParam* TimelineSpotLightParam; // 0x78
    via::render::SpotLight* _RefSpotLight; // 0x80
    chainsaw::SpotLightParam* _OriginalSpotLightParam; // 0x88
    chainsaw::SpotLightParam* _SpotLightParamWork; // 0x90
}; // Size: 0x98
#pragma pack(pop)
