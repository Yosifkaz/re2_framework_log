#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::AnimationController;
class chainsaw::RagdollUnit;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_MFSM_DynamicRagdollImmediately : public chainsaw::BehaviorTreeActionBase {
public:
    class ControlType__ {
    }; // Size: 0x0

    class ControlType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Type; // 0x20
    float _CheckFrame; // 0x24
    char pad_28[0x8];
    via::vec3 _CheckDir; // 0x30
    char pad_4c[0x4];
    bool _IsResetTransform; // 0x50
    bool _IsClearMotion; // 0x51
    bool _WithChildRagdoll; // 0x52
    char pad_53[0x5];
    chainsaw::AnimationController* _AnimationController; // 0x58
    chainsaw::RagdollUnit* _RagdollUnit; // 0x60
    bool _IsCollisionCheckExecuted; // 0x68
    char pad_69[0x7];
}; // Size: 0x70
#pragma pack(pop)
