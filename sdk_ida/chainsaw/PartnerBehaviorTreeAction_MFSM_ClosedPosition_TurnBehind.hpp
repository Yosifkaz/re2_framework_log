#pragma once
#include "..\via\Quaternion.hpp"
#include ".\PartnerBehaviorTreeAction_MFSM_ClosedPosition_ActionBase.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Timer;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::PartnerBehaviorTreeAction_MFSM_ClosedPosition_TurnBehind : public chainsaw::PartnerBehaviorTreeAction_MFSM_ClosedPosition_ActionBase {
public:
    class RotAttacheMode__ {
    }; // Size: 0x0

    class RotAttacheMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float OffsetAngleDeg; // 0x40
    float StartOffsetAngleDeg; // 0x44
    via::Joint* NullOffsetJoint; // 0x48
    via::vec3 StartPos; // 0x50
    char pad_6c[0x4];
    via::Quaternion TargetStartRot; // 0x70
    chainsaw::Timer* PosInterpolationTime; // 0x90
    chainsaw::Timer* RotInterpolationTime; // 0x98
    chainsaw::Timer* RotOffInterpolationTime; // 0xa0
    bool IsEnablelecorrection; // 0xa8
    char pad_a9[0x7];
    via::vec3 PrevPos; // 0xb0
    char pad_cc[0x4];
}; // Size: 0xd0
#pragma pack(pop)
