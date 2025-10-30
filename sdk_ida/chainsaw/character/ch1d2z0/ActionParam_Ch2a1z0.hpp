#pragma once
#include "..\..\..\via\Range.hpp"
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1d2z0::ActionParam_Ch2a1z0 : public chainsaw::AppObjectBase {
public:
    float _PlayerGuardDistance; // 0x10
    float _FriendCountDistance; // 0x14
    float _NoActionTime; // 0x18
    via::Range _GrappleAngleRange; // 0x1c
}; // Size: 0x34
#pragma pack(pop)
