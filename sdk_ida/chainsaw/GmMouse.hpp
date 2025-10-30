#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Range.hpp"
#include ".\GmAnimal.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::GmOptionSleep;
class via::physics::CharacterController;
class chainsaw::BezierLine;
class System::Collections::Generic::Dictionary_2_chainsaw::GmMouse::MotionState_System::UInt32_;
class chainsaw::Timer;
class System::Collections::Generic::List_1_chainsaw::GmMouse::PointData_;
class chainsaw::GmOptionHide;
#pragma pack(push, 1)
class chainsaw::GmMouse : public chainsaw::GmAnimal {
public:
    class MotionState__ {
    }; // Size: 0x0

    class PointData : public chainsaw::AppObjectBase {
    public:
        class Type__ {
        }; // Size: 0x0

        class Type : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::vec3 _MovePoint; // 0x10
        char pad_2c[0x4];
    }; // Size: 0x30

    class PointData__ {
    }; // Size: 0x0

    class RouteData : public chainsaw::AppObjectBase {
    public:
        class Status__ {
        }; // Size: 0x0

        class Status : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        System::Collections::Generic::List_1_chainsaw::GmMouse::PointData_* _PointData; // 0x10
        chainsaw::BezierLine* _BezierLine; // 0x18
        chainsaw::Timer* _WaitTimer; // 0x20
        char pad_28[0x8];
        via::vec3 _OldPos; // 0x30
        int32_t _CurrentPoint; // 0x4c
        int32_t _Rno0; // 0x50
        char pad_54[0xc];
    }; // Size: 0x60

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

    via::physics::CharacterController* _MyCharacterController_k__BackingField; // 0x118
    float _CurveCnt_k__BackingField; // 0x120
    float _PlayerLeaveTimer_k__BackingField; // 0x124
    int32_t _WallDirection_k__BackingField; // 0x128
    char pad_12c[0x4];
    System::Guid _StartFlag; // 0x130
    float _TurnSpeedWalk; // 0x150
    via::Range _TurnSpeedWalkRandom; // 0x154
    char pad_16c[0x4];
    via::Range _RunRandomTime; // 0x170
    chainsaw::GmOptionSleep* _OptSleep; // 0x188
    chainsaw::GmOptionHide* _OptHide; // 0x190
    int32_t _Routine; // 0x198
    int32_t _OldRoutine; // 0x19c
    uint32_t _MotionStateHash; // 0x1a0
    uint32_t _OldMotionStateHash; // 0x1a4
    System::Collections::Generic::Dictionary_2_chainsaw::GmMouse::MotionState_System::UInt32_* _MotionStateHashDic; // 0x1a8
    int32_t _OldPoint; // 0x1b0
    int32_t _Rno0; // 0x1b4
    float _Cnt; // 0x1b8
    float _NextSec; // 0x1bc
    float _CurveValue; // 0x1c0
    int32_t _OldStatus; // 0x1c4
}; // Size: 0x1c8
#pragma pack(pop)
