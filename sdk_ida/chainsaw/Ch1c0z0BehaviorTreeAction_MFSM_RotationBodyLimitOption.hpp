#pragma once
#include "..\via\Range.hpp"
#include ".\EnemyBehaviorTreeAction_MFSM_EnemyRotationBody.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_MFSM_RotationBodyLimitOption : public chainsaw::EnemyBehaviorTreeAction_MFSM_EnemyRotationBody {
public:
    class CheckAngle : public chainsaw::AppObjectBase {
    public:
        via::Range _AngleDeg; // 0x10
        char pad_28[0x8];
    }; // Size: 0x30

    chainsaw::Ch1c0z0BehaviorTreeAction_MFSM_RotationBodyLimitOption::CheckAngle* _CheckLimitAngle; // 0x58
    bool _IsSetEndRotateAngle; // 0x60
    char pad_61[0x7];
    chainsaw::Ch1c0z0BehaviorTreeAction_MFSM_RotationBodyLimitOption::CheckAngle* _CheckEndRotateAngle; // 0x68
    bool isSetTargetAngle; // 0x70
    char pad_71[0x7];
}; // Size: 0x78
#pragma pack(pop)
