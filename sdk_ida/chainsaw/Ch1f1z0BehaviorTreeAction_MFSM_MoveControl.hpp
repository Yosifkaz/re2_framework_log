#pragma once
#include "..\via\vec3.hpp"
#include ".\Ch1f1z0BehaviorTreeAction_MFSM_Common.hpp"
class chainsaw::NameHash;
class System::Collections::Generic::List_1_via::vec3_;
class chainsaw::BezierLine;
#pragma pack(push, 1)
class chainsaw::Ch1f1z0BehaviorTreeAction_MFSM_MoveControl : public chainsaw::Ch1f1z0BehaviorTreeAction_MFSM_Common {
public:
    int32_t _Rno0; // 0xb0
    bool IsExStart; // 0xb4
    char pad_b5[0x3];
    float ExStartMotionSpeed; // 0xb8
    float StartMotionSpeed; // 0xbc
    float NextMotionSpeed; // 0xc0
    float PainfulMotionSpeed; // 0xc4
    float PainfulMotionSpeedTime; // 0xc8
    float DelaySecond; // 0xcc
    float AccelerationSecond; // 0xd0
    float DivieStatSecond; // 0xd4
    float _Painful3WaitTime; // 0xd8
    bool _AddLevelRoundCount; // 0xdc
    char pad_dd[0x3];
    chainsaw::NameHash* CourseName; // 0xe0
    System::Collections::Generic::List_1_via::vec3_* TracePosition; // 0xe8
    float NowMotionSpeed; // 0xf0
    float DelayTimer; // 0xf4
    float DivingTimer; // 0xf8
    int32_t _Rno1; // 0xfc
    int32_t _Rno2; // 0x100
    char pad_104[0x4];
    chainsaw::BezierLine* _Bezier; // 0x108
    via::vec3 _OldPos; // 0x110
    float _MotionSpeed; // 0x12c
}; // Size: 0x130
#pragma pack(pop)
