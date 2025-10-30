#pragma once
#include ".\GuiLightControllerBase.hpp"
class via::render::PointLight;
#pragma pack(push, 1)
class chainsaw::gui::GuiPointLightControllerBase : public chainsaw::gui::GuiLightControllerBase {
public:
    via::render::PointLight* _PointLight; // 0x50
}; // Size: 0x58
#pragma pack(pop)
