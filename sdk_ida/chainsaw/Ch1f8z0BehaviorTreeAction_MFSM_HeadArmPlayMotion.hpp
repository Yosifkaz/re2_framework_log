#pragma once
#include ".\Ch1f8z0BehaviorTreeAction_MFSM_Base.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f8z0BehaviorTreeAction_MFSM_HeadArmPlayMotion : public chainsaw::Ch1f8z0BehaviorTreeAction_MFSM_Base {
public:
    class PlayMotionParam : public chainsaw::AppObjectBase {
    public:
        int32_t _playMotionState; // 0x10
        uint32_t _bankID; // 0x14
        uint32_t _motionID; // 0x18
        float _startFrame; // 0x1c
        float _interFrame; // 0x20
        int32_t _interMode; // 0x24
        int32_t _interCurve; // 0x28
    }; // Size: 0x2c

    chainsaw::Ch1f8z0BehaviorTreeAction_MFSM_HeadArmPlayMotion::PlayMotionParam* _PlayMotion; // 0x28
}; // Size: 0x30
#pragma pack(pop)
