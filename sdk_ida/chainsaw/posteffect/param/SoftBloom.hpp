#pragma once
#include "..\..\..\via\clr\ManagedObject.hpp"
#include "..\..\..\via\Color.hpp"
class via::render::TextureResourceHolder;
#pragma pack(push, 1)
class chainsaw::posteffect::param::SoftBloom : public via::clr::ManagedObject {
public:
    char pad_10[0x10];
    bool ShowAdvancedParameters; // 0x20
    bool _Enabled; // 0x21
    bool _ForceDisableOnPS4; // 0x22
    char pad_23[0x1];
    int32_t _ReductionLevel; // 0x24
    float _Threshold; // 0x28
    float _Dispersion; // 0x2c
    float _OutputRatio; // 0x30
    int32_t _Algorihtm; // 0x34
    bool _UseUserDefinedBlurColor; // 0x38
    char pad_39[0x3];
    via::Color _BlurColor; // 0x3c
    float _DirtMaskThreshold; // 0x50
    via::Color _DirtMaskTintColor; // 0x54
}; // Size: 0x68
#pragma pack(pop)
