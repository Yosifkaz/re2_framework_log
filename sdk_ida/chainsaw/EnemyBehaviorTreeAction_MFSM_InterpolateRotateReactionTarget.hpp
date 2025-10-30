#pragma once
#include "..\via\vec3.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::AsyncCastRays;
class chainsaw::EnemyBehaviorTreeAction_MFSM_InterpolateRotateReactionTarget;
class via::Joint;
class via::GameObject;
class System::Collections::Generic::List_1_chainsaw::CastResult_;
class System::String;
class chainsaw::AsyncCastSphere;
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_InterpolateRotateReactionTarget : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class __c__DisplayClass55_0 {
    public:
        char pad_0[0x10];
        chainsaw::EnemyBehaviorTreeAction_MFSM_InterpolateRotateReactionTarget* __4__this; // 0x10
        char pad_18[0x8];
        via::vec3 ownerPos; // 0x20
        char pad_3c[0x10];
    }; // Size: 0x4c

    class InterpolateTargetType__ {
    }; // Size: 0x0

    class InterpolateReactionTargetState675868731199239589 {
    }; // Size: 0x0

    class InterpolateTargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class InterpolateReactionTargetState14695981039346656037 : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _InterpolateTarget; // 0x28
    float _SearchReactionTargetDistance; // 0x2c
    float _SearchReactionTargetAngleDeg; // 0x30
    float _SearchReactionTargetInterpolateFrame; // 0x34
    System::String* _CastRayStartJoint; // 0x38
    uint32_t _CastRayStartJointHash; // 0x40
    char pad_44[0x4];
    chainsaw::AsyncCastSphere* _SearchReactionTargetCastSphere_k__BackingField; // 0x48
    System::Collections::Generic::List_1_chainsaw::CastResult_* _CandidateReactionTargetResult_k__BackingField; // 0x50
    chainsaw::AsyncCastRays* _CheckWallReactionTargetCastRay_k__BackingField; // 0x58
    int32_t CurrentInterpolateReactionTargetState; // 0x60
    char pad_64[0x4];
    via::GameObject* _InterpolateTargetGameObject_k__BackingField; // 0x68
    via::Joint* _InterpolateTargetRayStartJoint_k__BackingField; // 0x70
    chainsaw::CharacterContext* _OwnerContext_k__BackingField; // 0x78
}; // Size: 0x80
#pragma pack(pop)
