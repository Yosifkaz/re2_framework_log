#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\GmWindowBarricadeBase.hpp"
class via::physics::Collider;
class chainsaw::InteractTriggerKey;
class via::GameObject;
class chainsaw::GmBarricadeShelf;
class chainsaw::InteractActionArgs;
class chainsaw::MotionJackSupplierAutoWalk;
class chainsaw::PlayerBaseContext;
class via::motion::MotionFsm2;
class via::motion::Motion;
class chainsaw::AIMapEffectorApplier;
class via::dynamics::RigidBodySet;
class chainsaw::Timer;
class chainsaw::GmOptionSleep;
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::GmBarricadeShelf : public chainsaw::GmWindowBarricadeBase {
public:
    class __c__DisplayClass43_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmBarricadeShelf* __4__this; // 0x10
        via::physics::Collider* tcol; // 0x18
        via::physics::Collider* acol; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass61_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmBarricadeShelf* __4__this; // 0x10
        chainsaw::InteractActionArgs* args; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass69_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmBarricadeShelf* __4__this; // 0x10
        via::GameObject* body; // 0x18
        int32_t sleep; // 0x20
        char pad_24[0x4];
        chainsaw::PlayerBaseContext* player; // 0x28
    }; // Size: 0x30

    class RoutineType__ {
    }; // Size: 0x0

    class CallbackIndex__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Item; // 0xfc
    via::vec3 _OffsetPos; // 0x100
    char pad_11c[0x4];
    via::vec3 _IconOffsetPos; // 0x120
    char pad_13c[0x4];
    via::motion::Motion* _Motion; // 0x140
    via::motion::MotionFsm2* _ShelfMotFsm; // 0x148
    chainsaw::AIMapEffectorApplier* _EffectorApplier; // 0x150
    via::dynamics::RigidBodySet* _RBody; // 0x158
    chainsaw::Timer* _RBodyTimer; // 0x160
    chainsaw::GmOptionSleep* _OpSleep; // 0x168
    via::GameObject* _ObjBefore; // 0x170
    via::GameObject* _ObjDamage01; // 0x178
    via::GameObject* _ObjAfter; // 0x180
    chainsaw::ContextID* _MoveUser; // 0x188
    chainsaw::ContextID* _BreakUser; // 0x190
    chainsaw::InteractTriggerKey* _KeyExecute; // 0x198
    chainsaw::InteractTriggerKey* _KeyCancel; // 0x1a0
    bool _RequestedOccupiedWindow; // 0x1a8
    char pad_1a9[0x7];
}; // Size: 0x1b0
#pragma pack(pop)
