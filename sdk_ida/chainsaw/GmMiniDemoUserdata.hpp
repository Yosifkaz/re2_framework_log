#pragma once
#include ".\AppObjectBase.hpp"
#include ".\GmMiniDemoBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class EventData;
class chainsaw::MiniDemoUserdata;
class via::motion::MotionFsm2ResourceHolder;
#pragma pack(push, 1)
class chainsaw::GmMiniDemoUserdata : public chainsaw::GmMiniDemoBase {
public:
    class EventContainer : public chainsaw::AppObjectBase {
    public:
        chainsaw::GmMiniDemoBase::EventData* _Data; // 0x10
    }; // Size: 0x18

    class EventContainer__ {
    }; // Size: 0x0

    class IMiniDemoEventHasUserdata : public via::clr::ManagedObject {
    }; // Size: 0x10

    class EventDataPlayer : public chainsaw::GmMiniDemoBase::EventDataPlBase {
    public:
        chainsaw::MiniDemoUserdata* _Userdata; // 0x48
    }; // Size: 0x50

    class EventDataNonPlayer : public chainsaw::GmMiniDemoBase::EventDataTargetBase {
    public:
        chainsaw::MiniDemoUserdata* _Userdata; // 0x50
    }; // Size: 0x58

    via::motion::MotionFsm2ResourceHolder* _FsmPlayer; // 0xd8
    via::motion::MotionFsm2ResourceHolder* _FsmNonPlayer; // 0xe0
    chainsaw::GmMiniDemoUserdata::EventContainer__* _Events; // 0xe8
}; // Size: 0xf0
#pragma pack(pop)
