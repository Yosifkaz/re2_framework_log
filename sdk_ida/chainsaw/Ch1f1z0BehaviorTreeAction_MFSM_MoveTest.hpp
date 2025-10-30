#pragma once
#include ".\Ch1f1z0BehaviorTreeAction_MFSM_Common.hpp"
class via::AnimationCurve;
class System::Collections::Generic::List_1_via::vec3_;
#pragma pack(push, 1)
class chainsaw::Ch1f1z0BehaviorTreeAction_MFSM_MoveTest : public chainsaw::Ch1f1z0BehaviorTreeAction_MFSM_Common {
public:
    via::AnimationCurve* AmpCurve; // 0xb0
    via::AnimationCurve* SigCurve; // 0xb8
    System::Collections::Generic::List_1_via::vec3_* _TracePosition; // 0xc0
    int32_t _NowCourse_k__BackingField; // 0xc8
    char pad_cc[0x4];
}; // Size: 0xd0
#pragma pack(pop)
