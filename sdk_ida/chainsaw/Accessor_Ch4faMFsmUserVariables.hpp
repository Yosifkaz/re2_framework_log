#pragma once
#include ".\AppObjectBase.hpp"
class via::userdata::Variable;
#pragma pack(push, 1)
class chainsaw::Accessor_Ch4faMFsmUserVariables : public chainsaw::AppObjectBase {
public:
    via::userdata::Variable* _MoveDir; // 0x10
    via::userdata::Variable* _FadeIn; // 0x18
    via::userdata::Variable* _FadeOut; // 0x20
    via::userdata::Variable* _HoldFromBack; // 0x28
    via::userdata::Variable* _PlayerHolding; // 0x30
    via::userdata::Variable* _WalkBlend; // 0x38
    via::userdata::Variable* _GeneralFlag; // 0x40
    via::userdata::Variable* _IsAvoidBackSpace; // 0x48
    via::userdata::Variable* _IsAvoidLeftSpace; // 0x50
    via::userdata::Variable* _IsAvoidRightSpace; // 0x58
    via::userdata::Variable* _HitHookShot; // 0x60
    via::userdata::Variable* _EndHookShot; // 0x68
    via::userdata::Variable* _IsJackStateEnd; // 0x70
    via::userdata::Variable* _GrappleKill; // 0x78
}; // Size: 0x80
#pragma pack(pop)
