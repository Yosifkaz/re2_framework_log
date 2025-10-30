#pragma once
#include "..\via\Color.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::LightbarControllerHitpointColorKey : public chainsaw::AppObjectBase {
public:
    float _Rate; // 0x10
    bool _Interpolate; // 0x14
    char pad_15[0x3];
    via::Color _Color; // 0x18
}; // Size: 0x2c
#pragma pack(pop)
