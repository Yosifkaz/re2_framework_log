#pragma once
#include ".\AppBehaviorBase.hpp"
class via::motion::Chain;
class via::AnimationCurve3D;
class via::dynamics::GpuCloth;
class via::render::Strands;
class chainsaw::CombinedSinWave;
#pragma pack(push, 1)
class chainsaw::WindSettingModel : public chainsaw::AppBehaviorBase {
public:
    via::AnimationCurve3D* ChainWindAnimation; // 0x50
    bool IsDefaultWindAnimation; // 0x58
    bool IsActive; // 0x59
    char pad_5a[0x2];
    float StrandsWindDamping; // 0x5c
    float OriginalStrandsWindDamping; // 0x60
    char pad_64[0x4];
    via::AnimationCurve3D* _CurrentWindAnimation; // 0x68
    float _CurrentWindAnimFrame; // 0x70
    char pad_74[0x4];
    via::dynamics::GpuCloth* _Cloth; // 0x78
    via::motion::Chain* _Chain; // 0x80
    via::render::Strands* _Strands; // 0x88
    chainsaw::CombinedSinWave* _CurrentCombineSinWave; // 0x90
    float _CurrentCombineSinWaveTime; // 0x98
    float _WindSettingUpdateIntervalFrame; // 0x9c
    float _WindPowerSum; // 0xa0
    int32_t _WindSettingRank; // 0xa4
    float _HeightOffset; // 0xa8
    bool _EnableOnStart; // 0xac
    char pad_ad[0x3];
}; // Size: 0xb0
#pragma pack(pop)
