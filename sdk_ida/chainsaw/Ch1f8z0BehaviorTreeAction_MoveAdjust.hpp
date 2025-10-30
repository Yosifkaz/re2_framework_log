#pragma once
#include "..\via\vec3.hpp"
#include "..\via\mat4.hpp"
#include "..\System\Guid.hpp"
#include ".\Ch1f8z0BehaviorTreeAction_MotionMoveSupportBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f8z0BehaviorTreeAction_MoveAdjust : public chainsaw::Ch1f8z0BehaviorTreeAction_MotionMoveSupportBase {
public:
    bool _bMotionTree; // 0x48
    char pad_49[0x3];
    uint32_t _TreeLocalBankId; // 0x4c
    uint32_t _TreeLocalMotionId; // 0x50
    char pad_54[0xc];
    via::vec3 StartPos; // 0x60
    char pad_7c[0x4];
    int32_t EnableGetAnimationMoveLayer; // 0x80
    float _EndFrame; // 0x84
    char pad_88[0x8];
    via::mat4 _MoveMat; // 0x90
    System::Guid _TransitionEventId; // 0xe0
}; // Size: 0x100
#pragma pack(pop)
