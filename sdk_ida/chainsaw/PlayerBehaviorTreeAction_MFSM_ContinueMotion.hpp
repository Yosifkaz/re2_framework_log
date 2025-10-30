#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::MotionInterpolationData;
class chainsaw::MotionController;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_ContinueMotion : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    chainsaw::MotionInterpolationData* _Interpolation; // 0x30
    int32_t _AddLayerIndex; // 0x38
    char pad_3c[0x4];
    chainsaw::MotionController* MotionController; // 0x40
}; // Size: 0x48
#pragma pack(pop)
