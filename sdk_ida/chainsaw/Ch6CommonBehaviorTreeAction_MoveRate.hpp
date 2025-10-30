#pragma once
#include ".\Ch6CommonBehaviorTreeAction_MFSM_Base.hpp"
#include "..\System\Guid.hpp"
class via::AnimationCurve;
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::Ch6CommonBehaviorTreeAction_MoveRate : public chainsaw::Ch6CommonBehaviorTreeAction_MFSM_Base {
public:
    float _StartFrame; // 0x40
    float _EndFrame; // 0x44
    float _MoveRate; // 0x48
    float _AddSpeed; // 0x4c
    bool _EnableMoveRate; // 0x50
    bool _EnableObjectDir; // 0x51
    char pad_52[0x6];
    via::AnimationCurve* _CurveMoveRate; // 0x58
    bool _EnableTouchEnemyMoveOff; // 0x60
    char pad_61[0x3];
    int32_t _EnableGetAnimationMoveLayer_k__BackingField; // 0x64
    bool _StartAdjust_k__BackingField; // 0x68
    bool _RateStart_k__BackingField; // 0x69
    bool _EndAdjust_k__BackingField; // 0x6a
    char pad_6b[0x5];
    System::Guid __TransitionEventId_k__BackingField; // 0x70
    chainsaw::CharacterContext* __Target_k__BackingField; // 0x90
    float __touchTargetTimer_k__BackingField; // 0x98
    float __OffMoveTimer_k__BackingField; // 0x9c
}; // Size: 0xa0
#pragma pack(pop)
