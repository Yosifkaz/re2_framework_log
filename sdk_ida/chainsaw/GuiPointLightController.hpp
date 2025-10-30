#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppBehaviorBase.hpp"
class via::gui::GUIPointLight;
#pragma pack(push, 1)
class chainsaw::GuiPointLightController : public chainsaw::AppBehaviorBase {
public:
    via::gui::GUIPointLight* _PointLight_k__BackingField; // 0x50
    char pad_58[0x8];
    via::vec3 _InitPos; // 0x60
    char pad_7c[0x14];
}; // Size: 0x90
#pragma pack(pop)
