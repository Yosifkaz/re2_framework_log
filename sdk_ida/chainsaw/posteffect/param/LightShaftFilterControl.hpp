#pragma once
#include "..\..\..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::posteffect::param::LightShaftFilterControl : public via::clr::ManagedObject {
public:
    char pad_10[0x10];
    bool _Enabled; // 0x20
    char pad_21[0x3];
    float _FilterEdgeSharpness; // 0x24
    uint32_t _FilterScale; // 0x28
    bool _MaskBeforeBlurring; // 0x2c
    bool _MaskWithLightShaft; // 0x2d
    char pad_2e[0x2];
}; // Size: 0x30
#pragma pack(pop)
