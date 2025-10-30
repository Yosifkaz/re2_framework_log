#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::MotionController;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_ClearNextInterpolation : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    chainsaw::MotionController* _MotionController; // 0x30
}; // Size: 0x38
#pragma pack(pop)
