#pragma once
#include "..\via\vec3.hpp"
#include "..\via\mat4.hpp"
#include ".\Ch1f7z0BehaviorTreeAction_MotionMoveSupportBase.hpp"
#include "..\System\Guid.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f7z0BehaviorTreeAction_MoveAdjust : public chainsaw::Ch1f7z0BehaviorTreeAction_MotionMoveSupportBase {
public:
    float _OutScreenMaxRate; // 0x48
    char pad_4c[0x4];
    via::vec3 StartPos; // 0x50
    char pad_6c[0x4];
    int32_t EnableGetAnimationMoveLayer; // 0x70
    float _EndFrame; // 0x74
    char pad_78[0x8];
    via::mat4 _MoveMat; // 0x80
    System::Guid _TransitionEventId; // 0xd0
}; // Size: 0xf0
#pragma pack(pop)
