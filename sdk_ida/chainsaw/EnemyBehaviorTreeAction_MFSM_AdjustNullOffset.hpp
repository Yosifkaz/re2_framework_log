#pragma once
#include "..\via\vec3.hpp"
#include ".\EnemyBehaviorTreeAction_MFSM_InterpolateTransformBase.hpp"
#include "..\System\Enum.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_AdjustNullOffset : public chainsaw::EnemyBehaviorTreeAction_MFSM_InterpolateTransformBase {
public:
    class AdjustNullOffsetTarget__ {
    }; // Size: 0x0

    class AdjustNullOffsetTarget : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* _OtherConstJointName; // 0x68
    uint32_t _OtherConstJointNameHash; // 0x70
    bool _IsUseTargetPosOffset; // 0x74
    char pad_75[0xb];
    via::vec3 _TargetPosOffset; // 0x80
    char pad_9c[0x10];
}; // Size: 0xac
#pragma pack(pop)
