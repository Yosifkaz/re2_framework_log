#pragma once
#include "..\via\Range.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\System\Enum.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::BoxShape;
class System::Collections::Generic::Dictionary_2_chainsaw::GmCockroachSub::MotionState_System::UInt32_;
class via::motion::MotionFsm2;
class via::motion::Motion;
class via::physics::CharacterController;
class chainsaw::AnimalUtility;
#pragma pack(push, 1)
class chainsaw::GmCockroachSub : public chainsaw::AppBehaviorBase {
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

    float _TurnSpeedWalk; // 0x50
    float _TurnSpeedRun; // 0x54
    via::Range _TurnSpeedWalkRandom; // 0x58
    via::Range _ForwardSpeedRun; // 0x70
    via::motion::MotionFsm2* _MotFsm; // 0x88
    via::motion::Motion* _Mot; // 0x90
    chainsaw::AnimalUtility* _Animal; // 0x98
    via::physics::CharacterController* _CC; // 0xa0
    float _NextSec; // 0xa8
    float _RunFromRandomRate; // 0xac
    bool _HatchSlow; // 0xb0
    char pad_b1[0x7];
    System::Collections::Generic::Dictionary_2_chainsaw::GmCockroachSub::MotionState_System::UInt32_* _MotionStateHashDic; // 0xb8
    int32_t _Routine; // 0xc0
    int32_t _Rno0_k__BackingField; // 0xc4
    float _Cnt_k__BackingField; // 0xc8
    char pad_cc[0x4];
}; // Size: 0xd0
#pragma pack(pop)
