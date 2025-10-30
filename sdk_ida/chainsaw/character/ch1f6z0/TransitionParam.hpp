#pragma once
#include "..\..\AppObjectBase.hpp"
class chainsaw::WeaponCategory__;
#pragma pack(push, 1)
class chainsaw::character::ch1f6z0::TransitionParam : public chainsaw::AppObjectBase {
public:
    float _AngryTimeLimit; // 0x10
    float _ClimaxTimeLimit; // 0x14
    float _DamageRate; // 0x18
    float _WinceRate; // 0x1c
    float _StoppingRate; // 0x20
    char pad_24[0x4];
    chainsaw::WeaponCategory__* _IgnoreWeaponCategories; // 0x28
}; // Size: 0x30
#pragma pack(pop)
