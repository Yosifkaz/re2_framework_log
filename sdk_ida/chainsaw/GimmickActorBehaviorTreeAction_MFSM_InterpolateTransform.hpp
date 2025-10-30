#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\GimmickActorBehaviorTreeAction_MFSM_Base.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::GimmickActorBehaviorTreeAction_MFSM_InterpolateTransform : public chainsaw::GimmickActorBehaviorTreeAction_MFSM_Base {
public:
    class AdjustNullOffsetTarget__ {
    }; // Size: 0x0

    class AdjustNullOffsetTarget : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _IsUseSequence; // 0x28
    char pad_29[0x3];
    float _InterpolateTime; // 0x2c
    bool _ChangeToKeepOnFinished; // 0x30
    bool _CharacterControllerOff; // 0x31
    bool _DisableGravity; // 0x32
    char pad_33[0x1];
    int32_t _AdjustTarget; // 0x34
    bool _UseOtherConstJoint; // 0x38
    char pad_39[0x7];
    System::String* _OtherConstJointName; // 0x40
    uint32_t _OtherConstJointNameHash; // 0x48
    char pad_4c[0x4];
    System::Guid _TrackTaskID; // 0x50
}; // Size: 0x70
#pragma pack(pop)
