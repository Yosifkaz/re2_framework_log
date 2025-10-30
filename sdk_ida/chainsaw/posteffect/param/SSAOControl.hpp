#pragma once
#include "..\..\..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::posteffect::param::SSAOControl : public via::clr::ManagedObject {
public:
    char pad_10[0x10];
    bool ShowAdvancedParameters; // 0x20
    bool _Enabled; // 0x21
    bool _DisableOnPS4; // 0x22
    bool _FastShadowOnPS4; // 0x23
    float _AOIntensity; // 0x24
    float _AOBias; // 0x28
    float _AORadius; // 0x2c
    float _AOProjectionScale; // 0x30
    bool _HalfResolution; // 0x34
    bool _Interleave; // 0x35
    bool _DFAO; // 0x36
    char pad_37[0x1];
    float _DFAOSmoothness; // 0x38
    float _DFAOLength; // 0x3c
    float _DFAOContrast; // 0x40
}; // Size: 0x44
#pragma pack(pop)
