#pragma once
#include ".\GuiPointLightControllerBase.hpp"
#pragma pack(push, 1)
class chainsaw::gui::CraftWindowPointLightController : public chainsaw::gui::GuiPointLightControllerBase {
public:
    float _LerpTime; // 0x58
    float _CurrStartIntensity_k__BackingField; // 0x5c
    float _CurrTargetIntensity_k__BackingField; // 0x60
    float _DefaultIntensity_k__BackingField; // 0x64
    float _CurrElapsedTime_k__BackingField; // 0x68
}; // Size: 0x6c
#pragma pack(pop)
