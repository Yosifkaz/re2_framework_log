#pragma once
#include "..\..\..\via\clr\ManagedObject.hpp"
#include "..\..\..\via\Color.hpp"
#pragma pack(push, 1)
class chainsaw::posteffect::param::ImagePlane : public via::clr::ManagedObject {
public:
    char pad_10[0x10];
    bool _Enabled; // 0x20
    char pad_21[0x3];
    int32_t _BlendType; // 0x24
    via::Color _Color; // 0x28
}; // Size: 0x3c
#pragma pack(pop)
