#pragma once
#include ".\MainMenuLoadCompleteCheckerBase.hpp"
class via::render::VolumetricFog;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::VolumetricFogFadeController : public chainsaw::MainMenuLoadCompleteCheckerBase {
public:
    char pad_51[0x7];
    via::render::VolumetricFog* _VolumetricFog; // 0x58
    float _DefaultScattering; // 0x60
    bool _PreviousStarted; // 0x64
    char pad_65[0x3];
    chainsaw::Timer* _VolumetricFogCutTimer; // 0x68
}; // Size: 0x70
#pragma pack(pop)
