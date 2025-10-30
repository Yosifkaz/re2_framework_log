#pragma once
#include ".\Ch1f1z0BehaviorTreeAction_MFSM_Common.hpp"
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::Ch1f1z0BehaviorTreeAction_MFSM_Die : public chainsaw::Ch1f1z0BehaviorTreeAction_MFSM_Common {
public:
    via::AnimationCurve* AmpCurve; // 0xb0
    via::AnimationCurve* SigCurve; // 0xb8
}; // Size: 0xc0
#pragma pack(pop)
