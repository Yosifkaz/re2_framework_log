#pragma once
#include "..\..\AppObjectBase.hpp"
class Element__;
#pragma pack(push, 1)
class chainsaw::character::ch1d2z0::ActionParam_Retreat : public chainsaw::AppObjectBase {
public:
    float _AvoidPlDistance; // 0x10
    char pad_14[0x4];
    chainsaw::character::ch1d2z0::RandomTable::Element__* _TimeRandomTable; // 0x18
}; // Size: 0x20
#pragma pack(pop)
