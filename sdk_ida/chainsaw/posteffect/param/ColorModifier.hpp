#pragma once
#include "..\..\..\via\clr\ManagedObject.hpp"
#include "..\..\..\via\Float4.hpp"
class via::render::TextureResourceHolder;
#pragma pack(push, 1)
class chainsaw::posteffect::param::ColorModifier : public via::clr::ManagedObject {
public:
    char pad_10[0x10];
    bool _Enabled; // 0x20
    char pad_21[0x3];
    float _Saturation; // 0x24
    via::Float4 _GreenDiff; // 0x28
    via::Float4 _ColorDiffRate; // 0x48
    float _Sharpness; // 0x68
    char pad_6c[0x4];
    via::render::TextureResourceHolder* _Overlay; // 0x70
}; // Size: 0x78
#pragma pack(pop)
