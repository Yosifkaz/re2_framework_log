#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::Timer;
class chainsaw::GmKennel;
class chainsaw::Ch1d2z0BodyUpdater;
class via::GameObject;
class chainsaw::ContextID;
class chainsaw::SequenceTrackUpdater;
class chainsaw::CharacterContext;
class System::Object;
class chainsaw::MotionJackSupplier;
class via::navigation::AIMapEffector;
class chainsaw::HitController;
class System::Collections::Generic::List_1_chainsaw::GmKennel::Work_;
class chainsaw::PortrayalSettings;
class chainsaw::GimmickSubCheckInSensor;
class chainsaw::ContextID__;
#pragma pack(push, 1)
class chainsaw::GmKennel : public chainsaw::GmOMUnitBase {
public:
    class Work : public chainsaw::AppObjectBase {
    public:
        class LockStateType__ {
        }; // Size: 0x0

        class LockStateType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        chainsaw::ContextID* _ID_k__BackingField; // 0x10
        chainsaw::CharacterContext* _Context_k__BackingField; // 0x18
        via::GameObject* _Body_k__BackingField; // 0x20
        int32_t _LockState_k__BackingField; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class Work__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass33_0 {
    public:
        char pad_0[0x10];
        chainsaw::ContextID* id; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass33_1 {
    public:
        char pad_0[0x10];
        chainsaw::GmKennel::Work* work; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass47_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmKennel* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        chainsaw::GmKennel::Work* work; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::Ch1d2z0BodyUpdater* bodyup; // 0x30
        chainsaw::SequenceTrackUpdater* seq; // 0x38
        System::Guid seq_handle; // 0x40
    }; // Size: 0x60

    class RoutineType__ {
    }; // Size: 0x0

    class SeatType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SeatType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Object* _AccessMutex_k__BackingField; // 0x90
    float _TargetLostSec; // 0x98
    int32_t _Routine; // 0x9c
    int32_t _Rno; // 0xa0
    char pad_a4[0x4];
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xa8
    via::navigation::AIMapEffector* _Effector; // 0xb0
    chainsaw::HitController* _HitCtrl; // 0xb8
    chainsaw::PortrayalSettings* _Portrayal; // 0xc0
    chainsaw::GimmickSubCheckInSensor* _CkInSensor; // 0xc8
    chainsaw::Timer* _TargetLostTimer; // 0xd0
    via::GameObject* _CageObj; // 0xd8
    chainsaw::ContextID__* _TargetIDs; // 0xe0
    System::Collections::Generic::List_1_chainsaw::GmKennel::Work_* _Work; // 0xe8
    bool _ReqTackleWorker; // 0xf0
    char pad_f1[0x3];
    int32_t _TackleWorker; // 0xf4
}; // Size: 0xf8
#pragma pack(pop)
