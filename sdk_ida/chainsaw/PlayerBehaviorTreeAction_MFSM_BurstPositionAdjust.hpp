#pragma once
#include "..\via\Range.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::NameHash;
class System::Collections::Generic::List_1_chainsaw::CastResult_;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_BurstPositionAdjust : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    class __c {
    }; // Size: 0x0

    chainsaw::NameHash* _BaseJointHash; // 0x30
    float _CastRadius; // 0x38
    via::Range _EnableNormalAngle; // 0x3c
    char pad_54[0xc];
    via::Joint* BaseJoint; // 0x60
    System::Collections::Generic::List_1_chainsaw::CastResult_* Results; // 0x68
    System::Guid ExpressionEventId; // 0x70
}; // Size: 0x90
#pragma pack(pop)
