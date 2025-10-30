#pragma once
#include "..\..\..\via\Range.hpp"
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1d2z0::ActionParam_Grapple : public chainsaw::AppObjectBase {
public:
    float _LoopTime; // 0x10
    int32_t _ButtonCount; // 0x14
    float _LoopDamageInterval; // 0x18
    float _NoActionTime; // 0x1c
    via::Range _GrappleAngleRange; // 0x20
}; // Size: 0x38
#pragma pack(pop)
