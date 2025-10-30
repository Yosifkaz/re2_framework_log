#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
class System::Action_1_System::Int32_;
class System::Action_1_System::Boolean_;
class System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::GimmickSubWindowGlassUpdater_;
class chainsaw::GmWindow;
class via::GameObject;
class chainsaw::GmSiegeBarricade;
class chainsaw::ContextID;
class chainsaw::HitController;
class chainsaw::GmOptionSleep;
class chainsaw::AIMapEffectorForStrategyPoint__;
class via::physics::Colliders;
class chainsaw::MotionJackSupplier;
class chainsaw::ChangeMapSpaceInfo;
class chainsaw::PortrayalSettings;
class chainsaw::SoundWindowPortal;
class chainsaw::GmOptionRelation;
class chainsaw::AIMapEffectorApplier;
class via::dynamics::RigidBodySet;
class chainsaw::GmWindowBarricadeBase__;
class chainsaw::GmLeaningLadder;
class chainsaw::GmOptionWindowLock;
class System::Object;
class chainsaw::GmOptionHide;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::GmWindow : public chainsaw::GmOMUnitBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass112_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmWindow* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        System::Guid seq_handle_t; // 0x30
        char pad_50[0x10];
    }; // Size: 0x60

    class __c__DisplayClass116_0 {
    public:
        char pad_0[0x10];
        via::GameObject* target; // 0x10
        chainsaw::GmWindow* __4__this; // 0x18
        System::Action_1_System::Int32_* __9__2; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass77_0 {
    public:
        char pad_0[0x10];
        System::Action_1_System::Boolean_* result; // 0x10
    }; // Size: 0x18

    class RoutineType__ {
    }; // Size: 0x0

    class OneWayType__ {
    }; // Size: 0x0

    class WindowActType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class OneWayType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class WindowActType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x90
    int32_t _Rno_k__BackingField; // 0x94
    bool _IsOneWay; // 0x98
    char pad_99[0x3];
    int32_t _OneWayType; // 0x9c
    bool _IsNotAscend; // 0xa0
    bool _IsDummy; // 0xa1
    char pad_a2[0xe];
    via::vec3 OffsetPosition; // 0xb0
    char pad_cc[0x4];
    int32_t _MaxDurability; // 0xd0
    float _TakePrioritySec4BreakUser; // 0xd4
    chainsaw::HitController* _HitCtrl; // 0xd8
    via::physics::Colliders* _Cols; // 0xe0
    chainsaw::MotionJackSupplier* _MotionJack; // 0xe8
    chainsaw::PortrayalSettings* _Portrayal; // 0xf0
    chainsaw::SoundWindowPortal* _SndPortal; // 0xf8
    chainsaw::AIMapEffectorApplier* _EffApplier; // 0x100
    via::dynamics::RigidBodySet* _RigidBody; // 0x108
    chainsaw::ChangeMapSpaceInfo* _SpaceInfo; // 0x110
    chainsaw::AIMapEffectorForStrategyPoint__* _ExLinkEffectorsForStrategyPoint; // 0x118
    bool _RequestedExLink; // 0x120
    char pad_121[0x7];
    via::GameObject* _ObjBefore; // 0x128
    via::GameObject* _ObjAfter; // 0x130
    via::GameObject* _ObjFragment; // 0x138
    System::Collections::Generic::Dictionary_2_System::Int32_chainsaw::GimmickSubWindowGlassUpdater_* _Glasses; // 0x140
    chainsaw::ContextID* _User; // 0x148
    chainsaw::ContextID* _LastUser; // 0x150
    int32_t _CurrentDurability; // 0x158
    char pad_15c[0x4];
    chainsaw::GmWindowBarricadeBase__* _Barricades; // 0x160
    chainsaw::GmSiegeBarricade* _SiegeBarricade; // 0x168
    chainsaw::GmLeaningLadder* _Ladder; // 0x170
    bool _IsBrokenInside; // 0x178
    char pad_179[0x7];
    chainsaw::GmOptionWindowLock* _OptionLock; // 0x180
    chainsaw::GmOptionSleep* _OptionSleep; // 0x188
    chainsaw::GmOptionHide* _OptionHide; // 0x190
    chainsaw::GmOptionRelation* _OptionRelation; // 0x198
    bool _LastBlocking; // 0x1a0
    bool _LastCheckSleep; // 0x1a1
    bool _LastCheckLock; // 0x1a2
    bool _LastSiegeClosed; // 0x1a3
    char pad_1a4[0x4];
    chainsaw::Timer* _RBodyTimer; // 0x1a8
    chainsaw::Timer* _TakePriorityTimer4BreakUser; // 0x1b0
    char pad_1b8[0x8];
    via::vec3 _Position; // 0x1c0
    char pad_1dc[0x4];
    System::Object* _LockObj; // 0x1e0
    char pad_1e8[0x8];
}; // Size: 0x1f0
#pragma pack(pop)
