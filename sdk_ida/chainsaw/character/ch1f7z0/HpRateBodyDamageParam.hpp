#pragma once
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1f7z0::HpRateBodyDamageParam : public chainsaw::AppObjectBase {
public:
    bool _Enable; // 0x10
    char pad_11[0x3];
    float _HpRate1; // 0x14
    float _HpRate2; // 0x18
    float _HpRate3; // 0x1c
    float _HpRate4; // 0x20
}; // Size: 0x24
#pragma pack(pop)
