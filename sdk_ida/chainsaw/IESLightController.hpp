#pragma once
#include ".\EnvironmentLightController.hpp"
class via::render::IESLight;
class chainsaw::IESLightParam;
#pragma pack(push, 1)
class chainsaw::IESLightController : public chainsaw::EnvironmentLightController {
public:
    chainsaw::IESLightParam* TimelineIESLightParam; // 0x78
    via::render::IESLight* RefIESLight; // 0x80
    chainsaw::IESLightParam* OriginalIESLightParam; // 0x88
    chainsaw::IESLightParam* IESLightParamWork; // 0x90
}; // Size: 0x98
#pragma pack(pop)
