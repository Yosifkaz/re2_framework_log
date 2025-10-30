#pragma once
#include "..\..\..\via\Range.hpp"
#include ".\ActionParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1f6z0::ActionParam_AttackPlunge : public chainsaw::character::ch1f6z0::ActionParamBase {
public:
    float _StartDistanceMaxXZ; // 0x18
    float _StartDistanceMinY; // 0x1c
    via::Range _ReadyFallTime; // 0x20
}; // Size: 0x38
#pragma pack(pop)
