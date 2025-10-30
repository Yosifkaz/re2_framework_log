#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include "..\via\mat4.hpp"
#include "..\System\Guid.hpp"
#include ".\Ch1b7z0BehaviorTreeAction_MotionMoveSupportBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeAction_MoveAdjust : public chainsaw::Ch1b7z0BehaviorTreeAction_MotionMoveSupportBase {
public:
    float _OutScreenMaxRate; // 0x48
    System::Nullable_1_System::Single_ _LocalXRate; // 0x4c
    char pad_64[0xc];
    via::vec3 EndPos; // 0x70
    char pad_8c[0x4];
    via::mat4 _MoveMat; // 0x90
    System::Guid _TransitionEventId; // 0xe0
}; // Size: 0x100
#pragma pack(pop)
