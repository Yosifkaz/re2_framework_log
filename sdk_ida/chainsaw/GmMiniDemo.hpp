#pragma once
#include ".\GmMiniDemoBase.hpp"
#include ".\AppObjectBase.hpp"
class via::motion::MotionResourceHolder;
class EventData;
class via::motion::MotionFsm2ResourceHolder;
#pragma pack(push, 1)
class chainsaw::GmMiniDemo : public chainsaw::GmMiniDemoBase {
public:
    class EventContainer : public chainsaw::AppObjectBase {
    public:
        chainsaw::GmMiniDemoBase::EventData* _Data; // 0x10
    }; // Size: 0x18

    class EventContainer__ {
    }; // Size: 0x0

    class EventDataPlayer : public chainsaw::GmMiniDemoBase::EventDataPlBase {
    public:
        via::motion::MotionResourceHolder* MotionGo; // 0x48
    }; // Size: 0x50

    class EventDataNonPlayer : public chainsaw::GmMiniDemoBase::EventDataTargetBase {
    public:
        via::motion::MotionResourceHolder* MotionBefore; // 0x50
        via::motion::MotionResourceHolder* MotionGo; // 0x58
        via::motion::MotionResourceHolder* MotionAfter; // 0x60
    }; // Size: 0x68

    via::motion::MotionFsm2ResourceHolder* _FsmPlayer; // 0xd8
    via::motion::MotionFsm2ResourceHolder* _FsmNonPlayer; // 0xe0
    chainsaw::GmMiniDemo::EventContainer__* _Events; // 0xe8
}; // Size: 0xf0
#pragma pack(pop)
