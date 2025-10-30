#pragma once
#include ".\Ch6CommonBehaviorTreeAction_MFSM_Base.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::Ch6CommonDummyObjectController;
#pragma pack(push, 1)
class chainsaw::Ch6CommonBehaviorTreeAction_MFSM_DummyObjectPlayMotion : public chainsaw::Ch6CommonBehaviorTreeAction_MFSM_Base {
public:
    class PlayMotionParam : public chainsaw::AppObjectBase {
    public:
        uint32_t _bankID; // 0x10
        uint32_t _motionID; // 0x14
        float _startFrame; // 0x18
        float _interFrame; // 0x1c
        int32_t _interMode; // 0x20
        int32_t _interCurve; // 0x24
    }; // Size: 0x28

    chainsaw::Ch6CommonBehaviorTreeAction_MFSM_DummyObjectPlayMotion::PlayMotionParam* _PlayMotion; // 0x40
    chainsaw::Ch6CommonDummyObjectController* _DummyObjectController; // 0x48
}; // Size: 0x50
#pragma pack(pop)
