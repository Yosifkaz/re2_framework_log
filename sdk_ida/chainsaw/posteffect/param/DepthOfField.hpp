#pragma once
#include "..\..\..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::posteffect::param::DepthOfField : public via::clr::ManagedObject {
public:
    char pad_10[0x10];
    bool _Enabled; // 0x20
    bool _ForceEnableOnLowSetting; // 0x21
    char pad_22[0x2];
    int32_t _DepthOfFieldType; // 0x24
    int32_t _BokehControl; // 0x28
    float _FNumber; // 0x2c
    float _SensorSize; // 0x30
    float _FocusDistance; // 0x34
    float _BokehScale; // 0x38
    float _NearBokehScale; // 0x3c
    float _FarBokehScale; // 0x40
    float _InFocusLength; // 0x44
    float _CoCMagicNumber; // 0x48
    float _QuadReductionThreshold; // 0x4c
    float _QuaterResolutionThreshold; // 0x50
    float _SharpBokehIntensityThreshold; // 0x54
    float _NearBlurScaler; // 0x58
    float _DepthAdjustFactor; // 0x5c
    float _BokehShapeFactor; // 0x60
    bool _HQMode; // 0x64
    bool _EnableFixFov; // 0x65
    char pad_66[0x2];
}; // Size: 0x68
#pragma pack(pop)
