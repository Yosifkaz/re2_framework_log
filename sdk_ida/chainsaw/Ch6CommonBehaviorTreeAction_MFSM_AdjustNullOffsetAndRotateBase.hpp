#pragma once
#include ".\Ch6CommonBehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Guid.hpp"
class via::motion::Motion;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::Ch6CommonBehaviorTreeAction_MFSM_AdjustNullOffsetAndRotateBase : public chainsaw::Ch6CommonBehaviorTreeAction_MFSM_Base {
public:
    float _AdjustSpeed; // 0x40
    bool _EnableMyNullOffsetZ; // 0x44
    char pad_45[0x3];
    float _BaseHitPointZ; // 0x48
    int32_t _EnableGetAnimationMoveLayer_k__BackingField; // 0x4c
    bool _StartAdjust_k__BackingField; // 0x50
    char pad_51[0x7];
    via::motion::Motion* __Motion_k__BackingField; // 0x58
    System::Guid _TaskGuid_k__BackingField; // 0x60
    via::GameObject* _TargetEm; // 0x80
    char pad_88[0x8];
}; // Size: 0x90
#pragma pack(pop)
