#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\..\via\clr\ManagedObject.hpp"
#include "..\..\..\via\vec2.hpp"
class via::render::TextureResourceHolder;
#pragma pack(push, 1)
class chainsaw::posteffect::param::FFTBloom : public via::clr::ManagedObject {
public:
    char pad_10[0x10];
    bool _Enabled; // 0x20
    char pad_21[0x7];
    via::render::TextureResourceHolder* _KernelTex; // 0x28
    float _Threshold; // 0x30
    float _OutputRatio; // 0x34
    float _ForceResizeFactor; // 0x38
    char pad_3c[0x4];
    via::vec3 _ColorBoostCoef; // 0x40
    char pad_5c[0x4];
    via::vec2 _KernelOffset; // 0x60
    char pad_78[0x10];
}; // Size: 0x88
#pragma pack(pop)
