#pragma once
#include ".\GuiLightControllerBase.hpp"
class via::render::SpotLight;
#pragma pack(push, 1)
class chainsaw::gui::GuiSpotLightControllerBase : public chainsaw::gui::GuiLightControllerBase {
public:
    via::render::SpotLight* _SpotLight; // 0x50
}; // Size: 0x58
#pragma pack(pop)
