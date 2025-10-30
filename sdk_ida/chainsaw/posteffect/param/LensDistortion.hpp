#pragma once
#include "..\..\..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::posteffect::param::LensDistortion : public via::clr::ManagedObject {
public:
    char pad_10[0x10];
    bool _Enabled; // 0x20
    bool _AberrationEnable; // 0x21
    char pad_22[0x2];
    float _DistortionCoef; // 0x24
    float _Refraction; // 0x28
}; // Size: 0x2c
#pragma pack(pop)
