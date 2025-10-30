#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include "..\System\Nullable_1_System\UInt32_.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include ".\EnemyBodyUpdater.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class via::Joint;
class chainsaw::Ch4fez0Beam;
class via::AnimationCurve;
class System::Single__;
class chainsaw::Ch4fez0_MainTentacle;
class chainsaw::AsyncCastRay;
class chainsaw::Accessor_Ch4fez0MFsmUserVariables;
class chainsaw::EmShellCh4fez0Generator;
class chainsaw::Ch4fez0BodyUpdater;
class chainsaw::DampingRangeFloat;
class chainsaw::Ch4fez0BodyCostumeDriver;
class chainsaw::CharacterBodyHitDriver;
class chainsaw::Ch4fez0HeadUpdater;
class chainsaw::FootLockDriver;
class chainsaw::IkLeg2Unit;
class chainsaw::Ch4fez0StrongTentacle;
class chainsaw::DampingFloat;
class via::motion::IkLookAt2;
#pragma pack(push, 1)
class chainsaw::Ch4fez0BodyUpdater : public chainsaw::EnemyBodyUpdater {
public:
    class MotionMoveDirectionSettings : public chainsaw::AppObjectBase {
    public:
        via::AnimationCurve* _TurnLimitAngleCurve; // 0x10
        float _LimitAngle; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class GroundTentacleAttackWrok : public chainsaw::AppObjectBase {
    public:
        int32_t _Step_k__BackingField; // 0x10
    }; // Size: 0x14

    class SpaceChecker : public chainsaw::AppObjectBase {
    public:
        class Direction__ {
        }; // Size: 0x0

        class Direction : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        via::GameObject* _BodyObject_k__BackingField; // 0x10
        via::Joint* _BaseJoint_k__BackingField; // 0x18
        int32_t _Index_k__BackingField; // 0x20
        char pad_24[0xc];
        via::vec3 _Offset_k__BackingField; // 0x30
        char pad_4c[0x4];
        via::vec3 _LastRequestPosition_k__BackingField; // 0x50
        char pad_6c[0x4];
    }; // Size: 0x70

    class MotionMoveDirectionInfo : public chainsaw::AppObjectBase {
    public:
        chainsaw::Ch4fez0BodyUpdater* _OwnerBody_k__BackingField; // 0x10
        chainsaw::DampingRangeFloat* _AngleDiff_k__BackingField; // 0x18
        chainsaw::Ch4fez0BodyUpdater::MotionMoveDirectionSettings* _Settings_k__BackingField; // 0x20
    }; // Size: 0x28

    class JumpingStompWork : public chainsaw::AppObjectBase {
    public:
        via::vec3 LineDirection; // 0x10
        char pad_2c[0x14];
        System::Nullable_1_System::Single_ RootMotionRate; // 0x40
        char pad_58[0x4];
    }; // Size: 0x5c

    class GroundTentacleAttackStep__ {
    }; // Size: 0x0

    class GroundTentacleAttackStep : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::CharacterBodyHitDriver* _HitDriver_k__BackingField; // 0x330
    chainsaw::Accessor_Ch4fez0MFsmUserVariables* _MotionBankUserVariables_k__BackingField; // 0x338
    chainsaw::EmShellCh4fez0Generator* _ShellGenerator_k__BackingField; // 0x340
    chainsaw::Ch4fez0HeadUpdater* __HeadUpdater_k__BackingField; // 0x348
    chainsaw::Ch4fez0_MainTentacle* _MainTentacle; // 0x350
    chainsaw::Ch4fez0_MainTentacle* _LegTentacle; // 0x358
    chainsaw::Ch4fez0_MainTentacle* _CaneTentacle; // 0x360
    chainsaw::Ch4fez0BodyCostumeDriver* _CostumeDriver_k__BackingField; // 0x368
    chainsaw::FootLockDriver* __FootLockDriver_k__BackingField; // 0x370
    chainsaw::IkLeg2Unit* __IkLeg2Unit_k__BackingField; // 0x378
    chainsaw::DampingRangeFloat* _MoveAngle_k__BackingField; // 0x380
    chainsaw::Ch4fez0StrongTentacle* _StrongTentacle_k__BackingField; // 0x388
    chainsaw::Ch4fez0BodyUpdater::GroundTentacleAttackWrok* _GroundTentacleAttack_k__BackingField; // 0x390
    uint32_t _TrackStatusFlags_k__BackingField; // 0x398
    char pad_39c[0x4];
    System::Guid ActionCancelTraskTaskID; // 0x3a0
    chainsaw::Ch4fez0BodyUpdater::MotionMoveDirectionInfo* MotionMoveDirection; // 0x3c0
    uint32_t AreaCharacterControllerKey; // 0x3c8
    float OpenEyeTimer; // 0x3cc
    chainsaw::Ch4fez0Beam* Beam; // 0x3d0
    via::GameObject* BeamParent; // 0x3d8
    System::Nullable_1_via::vec3_ BeamDirection; // 0x3e0
    System::Nullable_1_System::UInt32_ _AreaChildCharacterControllerKey; // 0x41c
    char pad_434[0xc];
}; // Size: 0x440
#pragma pack(pop)
