#pragma once
#include "..\via\vec3.hpp"
#include ".\EnemyBodyUpdater.hpp"
#include "..\System\Enum.hpp"
class via::physics::CollisionFilterResourceHolder;
class via::motion::MotionInfo;
class chainsaw::Ch1b5z1BodyUpdater;
class chainsaw::CharacterBodyHitDriver;
class chainsaw::Accessor_Ch1b5z1MFsmUserVariables;
class via::motion::IkLookAt2;
class via::render::Mesh;
class System::Collections::Generic::List_1_System::Boolean_;
class chainsaw::EnemyCpuLODControlDriver;
class chainsaw::DampingRangeFloat;
class chainsaw::FootLockDriver;
class chainsaw::IkLeg2Unit;
class System::Collections::Generic::List_1_System::Single_;
#pragma pack(push, 1)
class chainsaw::Ch1b5z1BodyUpdater : public chainsaw::EnemyBodyUpdater {
public:
    class __c__DisplayClass97_0 {
    public:
        char pad_0[0x10];
        via::motion::MotionInfo* motionInfo; // 0x10
        chainsaw::Ch1b5z1BodyUpdater* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass105_0 {
    public:
        char pad_0[0x10];
        chainsaw::Ch1b5z1BodyUpdater* __4__this; // 0x10
        char pad_18[0x8];
        via::vec3 blowPos; // 0x20
        char pad_3c[0x4];
        float blowPower; // 0x40
        char pad_44[0x8];
    }; // Size: 0x4c

    class BodyMeshPartName__ {
    }; // Size: 0x0

    class BodyMeshPartName : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::CharacterBodyHitDriver* _HitDriver_k__BackingField; // 0x330
    chainsaw::Accessor_Ch1b5z1MFsmUserVariables* _MotionFsmHub_k__BackingField; // 0x338
    chainsaw::Accessor_Ch1b5z1MFsmUserVariables* _FaceMotionFsmHub_k__BackingField; // 0x340
    via::motion::IkLookAt2* _IkLookAt_k__BackingField; // 0x348
    chainsaw::EnemyCpuLODControlDriver* _CpuLODControlDriver_k__BackingField; // 0x350
    via::physics::CollisionFilterResourceHolder* _NormalCollisionFilter; // 0x358
    via::physics::CollisionFilterResourceHolder* _FlyCollisionFilter; // 0x360
    via::render::Mesh* _BodyMesh_k__BackingField; // 0x368
    bool _IsDropHat_k__BackingField; // 0x370
    char pad_371[0x7];
    chainsaw::FootLockDriver* _FootLockDriver_k__BackingField; // 0x378
    chainsaw::IkLeg2Unit* _IkLeg2Unit_k__BackingField; // 0x380
    chainsaw::DampingRangeFloat* _MoveAngle_k__BackingField; // 0x388
    System::Collections::Generic::List_1_System::Single_* _TurnDirectionKeepTimeList_k__BackingField; // 0x390
    float _AnimationMoveVelocity_k__BackingField; // 0x398
    bool CurrentIsRun; // 0x39c
    bool _IsAllMatchRunListFlag_k__BackingField; // 0x39d
    char pad_39e[0x2];
    System::Collections::Generic::List_1_System::Boolean_* _IsRunList_k__BackingField; // 0x3a0
    uint32_t _NowSequenceControlUnsaveFlag_k__BackingField; // 0x3a8
    uint32_t _PrevSequenceControlUnsaveFlag_k__BackingField; // 0x3ac
    float _LookAttackOwnerTimer_k__BackingField; // 0x3b0
    char pad_3b4[0x4];
}; // Size: 0x3b8
#pragma pack(pop)
