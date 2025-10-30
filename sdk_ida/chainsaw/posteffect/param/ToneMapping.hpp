#pragma once
#include "..\..\..\via\clr\ManagedObject.hpp"
class via::render::TextureResourceHolder;
#pragma pack(push, 1)
class chainsaw::posteffect::param::ToneMapping : public via::clr::ManagedObject {
public:
    char pad_10[0x10];
    bool ShowAdvancedParameters; // 0x20
    bool _Enabled; // 0x21
    char pad_22[0x2];
    int32_t _TemporalAAAlgorithm; // 0x24
    int32_t _TemporalAA; // 0x28
    int32_t _NeighborhoodClamp; // 0x2c
    float _AntiAliasingSubPixelSize; // 0x30
    float _AntiAliasingBlendRate; // 0x34
    float _TemporalJitterScale; // 0x38
    float _Sharpness; // 0x3c
    float _ResponsiveAARate; // 0x40
    bool _EchoEnabled; // 0x44
    char pad_45[0x3];
    float _EchoPrevRate; // 0x48
    bool _EnableLocalExposure; // 0x4c
    bool _BoostLocalContrast; // 0x4d
    char pad_4e[0x2];
    float _Exposure; // 0x50
    float _Shadows; // 0x54
    float _Highlights; // 0x58
    int32_t _SigmaSquare; // 0x5c
    int32_t _Mips; // 0x60
    int32_t _DisplayMip; // 0x64
    int32_t _Vignetting; // 0x68
    float _KerareBeginAngle; // 0x6c
    float _KerareEndAngle; // 0x70
    float _VignettingBrightness; // 0x74
    via::render::TextureResourceHolder* _MultiZoneMeteringTexture; // 0x78
    bool _ExposureEnable; // 0x80
    char pad_81[0x3];
    float _EV; // 0x84
    float _MaxWhitePoint; // 0x88
    float _MinWhitePoint; // 0x8c
    float _WhiteRange; // 0x90
    float _BrightAdaptationRate; // 0x94
    float _DarkAdaptationRate; // 0x98
    int32_t _AutoExposure; // 0x9c
    bool _TonemapEnable; // 0xa0
    char pad_a1[0x3];
    float _TonemapRange; // 0xa4
    float _Contrast; // 0xa8
    float _LinearSectionBegin; // 0xac
    float _LinearSectionLength; // 0xb0
    float _SDRToe; // 0xb4
    float _HDRToe; // 0xb8
    bool _DynamicRangeConversionEnable; // 0xbc
    char pad_bd[0x3];
    float _ExposureScale; // 0xc0
    float _KneeStartNitPoint; // 0xc4
    float _Knee; // 0xc8
    float _PreTonemapRange; // 0xcc
    int32_t _ReferenceLuminance; // 0xd0
    float _AutoExposureMaxEV; // 0xd4
    float _AutoExposureMinEV; // 0xd8
    float _HistogramMaxEV; // 0xdc
    float _HistogramMinEV; // 0xe0
    char pad_e4[0x4];
}; // Size: 0xe8
#pragma pack(pop)
