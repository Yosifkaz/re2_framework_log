#pragma once
#include ".\GuiLightControllerBase.hpp"
class via::render::ProjectionSpotLight;
#pragma pack(push, 1)
class chainsaw::gui::GuiProjectionSpotLightControllerBase : public chainsaw::gui::GuiLightControllerBase {
public:
    via::render::ProjectionSpotLight* _SpotLight; // 0x50
}; // Size: 0x58
#pragma pack(pop)
