#pragma once
#include "..\System\Guid.hpp"
#include ".\Ch1f1z0BehaviorTreeAction_MFSM_Common.hpp"
class via::AnimationCurve;
class System::Collections::Generic::List_1_via::vec3_;
#pragma pack(push, 1)
class chainsaw::Ch1f1z0BehaviorTreeAction_MFSM_Orbit : public chainsaw::Ch1f1z0BehaviorTreeAction_MFSM_Common {
public:
    via::AnimationCurve* AmpCurve; // 0xb0
    via::AnimationCurve* SigCurve; // 0xb8
    System::Collections::Generic::List_1_via::vec3_* _TracePosition; // 0xc0
    System::Guid _TransitionEventId; // 0xc8
}; // Size: 0xe8
#pragma pack(pop)
