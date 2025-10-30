#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\GmAnimal.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::Timer;
class chainsaw::CourseMove;
class chainsaw::GmOptionSleep;
class chainsaw::GmOptionHide;
class System::Collections::Generic::Dictionary_2_chainsaw::GmBat::MotionState_System::UInt32_;
#pragma pack(push, 1)
class chainsaw::GmBat : public chainsaw::GmAnimal {
public:
    class MotionState__ {
    }; // Size: 0x0

    class MotionStateEqualityComparer : public via::clr::ManagedObject {
    }; // Size: 0x10

    class RoutineType__ {
    }; // Size: 0x0

    class MotionState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Guid _StartFlag; // 0x118
    chainsaw::CourseMove* _EscapeCourse; // 0x138
    chainsaw::GmOptionSleep* _OptSleep; // 0x140
    chainsaw::GmOptionHide* _OptHide; // 0x148
    chainsaw::Timer* _TakeOffWaitTimer; // 0x150
    System::Collections::Generic::Dictionary_2_chainsaw::GmBat::MotionState_System::UInt32_* _MotionStateHashDic; // 0x158
    int32_t _Routine; // 0x160
    int32_t _Rno0; // 0x164
}; // Size: 0x168
#pragma pack(pop)
