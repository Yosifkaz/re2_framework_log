#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::ContextID;
class via::GameObject;
class chainsaw::GmEnemyRideBoat;
class RouteData;
class via::motion::MotionFsm2;
class chainsaw::GmOptionEnemyRideBoat;
class chainsaw::MotionJackSupplier;
#pragma pack(push, 1)
class chainsaw::GmEnemyRideBoat : public chainsaw::GmOMUnitBase {
public:
    class BoatMoveParam : public via::clr::ManagedObject {
    public:
        float _RotSpeed; // 0x10
        float _MinMoveSpeed; // 0x14
        float _SpeedRate; // 0x18
    }; // Size: 0x1c

    class __c__DisplayClass28_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmEnemyRideBoat* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GmCargoGondola::RouteData* _Route; // 0x90
    chainsaw::GmEnemyRideBoat::BoatMoveParam* _MoveParam; // 0x98
    chainsaw::GmOptionEnemyRideBoat* _Option; // 0xa0
    via::motion::MotionFsm2* _MotFsm; // 0xa8
    chainsaw::MotionJackSupplier* _MotionJack; // 0xb0
    int32_t _Routine; // 0xb8
    int32_t _Rno; // 0xbc
    bool _bRequestMove; // 0xc0
    char pad_c1[0x7];
    via::GameObject* _Boat; // 0xc8
    via::GameObject* _Parent; // 0xd0
}; // Size: 0xd8
#pragma pack(pop)
