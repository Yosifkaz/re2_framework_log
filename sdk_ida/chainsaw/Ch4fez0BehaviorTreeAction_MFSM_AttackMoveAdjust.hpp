#pragma once
#include "..\via\vec3.hpp"
#include "..\via\mat4.hpp"
#include "..\System\Guid.hpp"
#include ".\Ch4fez0BehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4fez0BehaviorTreeAction_MFSM_AttackMoveAdjust : public chainsaw::Ch4fez0BehaviorTreeAction_MFSM_Base {
public:
    float _MinRate; // 0x78
    char pad_7c[0x4];
    via::vec3 StartPos; // 0x80
    char pad_9c[0x4];
    int32_t EnableGetAnimationMoveLayer; // 0xa0
    float _EndFrame; // 0xa4
    char pad_a8[0x8];
    via::mat4 _MoveMat; // 0xb0
    System::Guid _TransitionEventId; // 0x100
}; // Size: 0x120
#pragma pack(pop)
