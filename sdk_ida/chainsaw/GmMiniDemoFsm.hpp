#pragma once
#include ".\GmMiniDemoBase.hpp"
#include ".\AppObjectBase.hpp"
class via::motion::MotionBankResourceHolder;
class EventData;
class via::motion::MotionFsm2ResourceHolder;
#pragma pack(push, 1)
class chainsaw::GmMiniDemoFsm : public chainsaw::GmMiniDemoBase {
public:
    class EventContainer : public chainsaw::AppObjectBase {
    public:
        chainsaw::GmMiniDemoBase::EventData* _Data; // 0x10
    }; // Size: 0x18

    class EventContainer__ {
    }; // Size: 0x0

    class EventDataPlayer : public chainsaw::GmMiniDemoBase::EventDataPlBase {
    public:
        via::motion::MotionFsm2ResourceHolder* _Fsm; // 0x48
        via::motion::MotionBankResourceHolder* _MotBank; // 0x50
    }; // Size: 0x58

    class EventDataNonPlayer : public chainsaw::GmMiniDemoBase::EventDataTargetBase {
    public:
        via::motion::MotionFsm2ResourceHolder* _Fsm; // 0x50
        via::motion::MotionBankResourceHolder* _MotBank; // 0x58
    }; // Size: 0x60

    chainsaw::GmMiniDemoFsm::EventContainer__* _Events; // 0xd8
}; // Size: 0xe0
#pragma pack(pop)
