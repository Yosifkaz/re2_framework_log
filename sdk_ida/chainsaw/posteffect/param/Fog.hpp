#pragma once
#include "..\..\..\via\Float3.hpp"
#include "..\..\..\via\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class chainsaw::posteffect::param::Fog : public via::clr::ManagedObject {
public:
    char pad_10[0x10];
    bool _Enabled; // 0x20
    char pad_21[0x3];
    via::Float3 _InscatteringColor; // 0x24
    float _StartDistance; // 0x40
    float _StartHeightDistance; // 0x44
}; // Size: 0x48
#pragma pack(pop)
