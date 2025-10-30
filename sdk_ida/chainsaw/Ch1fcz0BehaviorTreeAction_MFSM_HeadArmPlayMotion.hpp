#pragma once
#include ".\Ch1fcz0BehaviorTreeAction_MFSM_Base.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1fcz0BehaviorTreeAction_MFSM_HeadArmPlayMotion : public chainsaw::Ch1fcz0BehaviorTreeAction_MFSM_Base {
public:
    class PlayMotionParam : public chainsaw::AppObjectBase {
    public:
        uint32_t _TentacleNo; // 0x10
        uint32_t _bankID; // 0x14
        uint32_t _motionID; // 0x18
        float _startFrame; // 0x1c
        float _interFrame; // 0x20
        int32_t _interMode; // 0x24
        int32_t _interCurve; // 0x28
    }; // Size: 0x2c

    class PlayMotionParam__ {
    }; // Size: 0x0

    chainsaw::Ch1fcz0BehaviorTreeAction_MFSM_HeadArmPlayMotion::PlayMotionParam__* _PlayMotion; // 0x28
}; // Size: 0x30
#pragma pack(pop)
