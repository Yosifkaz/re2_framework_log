#pragma once
#include ".\GmOMUnitBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class via::physics::Collider__;
class Coord;
class chainsaw::CharacterContext;
class chainsaw::GmEnemyKickOpenDoor;
class via::GameObject;
class chainsaw::PortrayalSettings;
class chainsaw::ContextID;
class via::dynamics::RigidBodyMeshSet;
class chainsaw::GmOptionEnemyKickOpenDoor;
class chainsaw::SoundGimmickPortalContainer;
class chainsaw::MotionJackSupplier;
class Handle;
class via::Joint;
class Param;
class chainsaw::AnimationController;
class chainsaw::EnemyKickOpenDoorAnimationControlUnit;
class via::navigation::AIMapEffector;
class chainsaw::AIMapEffectorApplier;
class chainsaw::HitController;
class via::physics::Colliders;
#pragma pack(push, 1)
class chainsaw::GmEnemyKickOpenDoor : public chainsaw::GmOMUnitBase {
public:
    class DoorParameter : public chainsaw::AppObjectBase {
    public:
        float AutoOpenRate; // 0x10
        float AutoOpenSpeedMin; // 0x14
        float NoOneOpenSpeed; // 0x18
        float NoOneOpenDecel; // 0x1c
    }; // Size: 0x20

    class __c__DisplayClass104_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmEnemyKickOpenDoor* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        chainsaw::CharacterContext* characterContext; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class __c__DisplayClass91_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmEnemyKickOpenDoor* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class RoutineType__ {
    }; // Size: 0x0

    class DoorOpenType__ {
    }; // Size: 0x0

    class Attr0Bit__ {
    }; // Size: 0x0

    class CallbackIndex__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class DoorOpenType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Attr0Bit : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GimmickUtillity::Coord* _Offset; // 0x90
    chainsaw::GmEnemyKickOpenDoor::DoorParameter* _DoorParams; // 0x98
    int32_t _Routine; // 0xa0
    int32_t _Rno; // 0xa4
    chainsaw::SoundGimmickPortalContainer* _Sound; // 0xa8
    chainsaw::PortrayalSettings* _Portrayal; // 0xb0
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xb8
    chainsaw::MotionJackSupplier::Handle* _EnemyJackHandle; // 0xc0
    chainsaw::CheckFlagSettings::Param* _OptCheckFlagKick; // 0xc8
    chainsaw::GmOptionEnemyKickOpenDoor* _Option; // 0xd0
    via::GameObject* _IconPos; // 0xd8
    chainsaw::AnimationController* _AnimController; // 0xe0
    chainsaw::ContextID* _Character; // 0xe8
    chainsaw::CharacterContext* _CharContext; // 0xf0
    via::GameObject* _UserObj; // 0xf8
    chainsaw::EnemyKickOpenDoorAnimationControlUnit* _AnimControlUnit; // 0x100
    via::navigation::AIMapEffector* _NaviCut; // 0x108
    via::navigation::AIMapEffector* _NaviCutClosed; // 0x110
    chainsaw::AIMapEffectorApplier* _Applier; // 0x118
    chainsaw::HitController* _HitCtrl; // 0x120
    via::physics::Colliders* _Colliders; // 0x128
    via::physics::Collider__* _ColliderAttack; // 0x130
    via::physics::Collider__* _TerrainColliders; // 0x138
    via::physics::Collider__* _PressColliders; // 0x140
    via::physics::Collider__* _DamageColliders; // 0x148
    via::dynamics::RigidBodyMeshSet* _RMeshSet; // 0x150
    int32_t _OpenType; // 0x158
    char pad_15c[0x4];
    via::Joint* _Joint; // 0x160
    float _CurRot; // 0x168
    float _OpenSpeed; // 0x16c
    float _OpenValue; // 0x170
    float _SecondInteractCounter; // 0x174
    float _SecondInteractTime; // 0x178
    char pad_17c[0x4];
}; // Size: 0x180
#pragma pack(pop)
