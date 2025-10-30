#pragma once
#include "..\..\..\via\Range.hpp"
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1d3z0::ActionParam_Camouflage : public chainsaw::AppObjectBase {
public:
    float _AvoidPlDistance; // 0x10
    float _ReadyDistance; // 0x14
    float _ReadyTime; // 0x18
    float _ActivateDistance; // 0x1c
    float _AttackRadius; // 0x20
    via::Range _AttackRangeY; // 0x24
}; // Size: 0x3c
#pragma pack(pop)
