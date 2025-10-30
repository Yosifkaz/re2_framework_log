#pragma once
#include ".\AppBehaviorBase.hpp"
class via::render::Light;
class chainsaw::Flag32;
class via::render::VolumeOccludee;
class via::relib::light::ReLibLightBehavior;
#pragma pack(push, 1)
class chainsaw::LightOptimizer : public chainsaw::AppBehaviorBase {
public:
    via::render::VolumeOccludee* _VolumeOccludee; // 0x50
    via::render::Light* _Light; // 0x58
    chainsaw::Flag32* _Flag; // 0x60
    bool _OriginalEnable; // 0x68
    char pad_69[0x3];
    float _ShadowEnableDistance; // 0x6c
    float _BackGroundShadowDistance; // 0x70
    float _LightEnableOFFDistance; // 0x74
    bool _IsGCNArchitectureContactShadowDisable; // 0x78
    bool _IsGCNArchitectureBackGroundShadowEnable; // 0x79
    bool _IsGCNArchitectureDetailShadowDisable; // 0x7a
    bool _IsGCNArchitectureForceDisable; // 0x7b
    char pad_7c[0x4];
    via::relib::light::ReLibLightBehavior* _RelibLight; // 0x80
    bool _StoredVisible; // 0x88
    char pad_89[0x7];
}; // Size: 0x90
#pragma pack(pop)
