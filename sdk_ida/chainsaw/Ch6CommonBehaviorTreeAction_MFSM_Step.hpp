#pragma once
#include ".\Ch6CommonBehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
class via::AnimationCurve;
class chainsaw::DampingParam;
class chainsaw::DampingVec3;
#pragma pack(push, 1)
class chainsaw::Ch6CommonBehaviorTreeAction_MFSM_Step : public chainsaw::Ch6CommonBehaviorTreeAction_MFSM_Base {
public:
    class STEPNO__ {
    }; // Size: 0x0

    class STEPNO : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _EnableMoveRate; // 0x40
    char pad_41[0x7];
    via::AnimationCurve* _MoveRate; // 0x48
    bool _EnableDamping; // 0x50
    char pad_51[0x7];
    chainsaw::DampingParam* _DParam; // 0x58
    bool _EnableTouchEnemyMoveOff; // 0x60
    char pad_61[0x7];
    System::Guid _RootApplyEventId_k__BackingField; // 0x68
    char pad_88[0x8];
    bool __CheckMoveIntensity_k__BackingField; // 0x90
    char pad_91[0x3];
    float __ObjectMoveDirCache_k__BackingField; // 0x94
    chainsaw::DampingVec3* duMoveDir; // 0x98
    float __touchTargetTimer_k__BackingField; // 0xa0
    char pad_a4[0xc];
}; // Size: 0xb0
#pragma pack(pop)
