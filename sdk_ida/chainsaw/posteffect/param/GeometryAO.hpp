#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::posteffect::param::GeometryAO : public via::clr::ManagedObject {
public:
    char pad_10[0x10];
    bool _Enabled; // 0x20
    bool _IgnoreDynamicObject; // 0x21
    bool _HalfResolution; // 0x22
    char pad_23[0x1];
    float _Attenuation; // 0x24
    char pad_28[0x8];
    via::vec3 _LightApertureDirection; // 0x30
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
