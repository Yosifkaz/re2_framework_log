#pragma once
#include "..\..\..\via\clr\ManagedObject.hpp"
#include "..\..\..\via\Color.hpp"
#include "..\..\..\via\vec3.hpp"
#pragma pack(push, 1)
class chainsaw::posteffect::param::GlobalVolumetricFog : public via::clr::ManagedObject {
public:
    char pad_10[0x10];
    bool ShowAdvancedParameters; // 0x20
    bool _IsEnabled; // 0x21
    char pad_22[0x2];
    via::Color _Color; // 0x24
    char pad_38[0x8];
    via::vec3 _ReferenceAltitude; // 0x40
}; // Size: 0x5c
#pragma pack(pop)
