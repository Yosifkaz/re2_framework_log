#pragma once
#include ".\OrderdLightActionBase.hpp"
#pragma pack(push, 1)
class via::relib::light::LightActionDistanceShadow : public via::relib::light::OrderdLightActionBase {
public:
    bool IsDistanceSwitchShadowEnable; // 0x20
    char pad_21[0x3];
    float ShadowSwitchtShadowEnableStartDistance; // 0x24
    float ShadowSwitchtBackGroundShadowEnableStartDistance; // 0x28
    bool IsShadowEnable; // 0x2c
    bool IstBackGroundShadowEnable; // 0x2d
    bool IsSetShadowEnable; // 0x2e
    bool IsSetBackGroundShadowEnable; // 0x2f
}; // Size: 0x30
#pragma pack(pop)
