#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::GameObject;
class chainsaw::ValueTrigger_1_System::String_;
class via::Folder;
class System::String;
class chainsaw::CharacterBodyUpdater;
#pragma pack(push, 1)
class chainsaw::GroundAdsorber : public chainsaw::AppBehaviorBase {
public:
    class GroundInformation : public via::clr::ManagedObject {
    public:
        via::GameObject* _GameObject_k__BackingField; // 0x10
        char pad_18[0x8];
        via::vec3 _Position_k__BackingField; // 0x20
        char pad_3c[0x4];
        uint32_t _MaterialAttribute_k__BackingField; // 0x40
        char pad_44[0xc];
    }; // Size: 0x50

    class RecoveryInformation : public via::clr::ManagedObject {
    public:
        bool _Enabled_k__BackingField; // 0x10
        char pad_11[0xf];
        via::vec3 _Position_k__BackingField; // 0x20
        char pad_3c[0x4];
        via::Folder* _FirstFolder_k__BackingField; // 0x40
        char pad_48[0x8];
    }; // Size: 0x50

    class Impetus : public via::clr::ManagedObject {
    public:
        via::vec3 _Direction_k__BackingField; // 0x10
        char pad_2c[0x4];
    }; // Size: 0x30

    class SpeedMeasurement__ {
    }; // Size: 0x0

    class MoveCorrection__ {
    }; // Size: 0x0

    class SpeedMeasurement : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class MoveCorrection : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _ElapsedSecond_k__BackingField; // 0x50
    bool _EnabledGravity_k__BackingField; // 0x54
    bool _Ground_k__BackingField; // 0x55
    bool _EnabledCheckGround_k__BackingField; // 0x56
    char pad_57[0x1];
    chainsaw::GroundAdsorber::GroundInformation* _GroundInfo_k__BackingField; // 0x58
    chainsaw::GroundAdsorber::RecoveryInformation* _RecoveryInfo_k__BackingField; // 0x60
    float _RecoveryTimer_k__BackingField; // 0x68
    bool _IsGroundSearchCalcRotation_k__BackingField; // 0x6c
    char pad_6d[0x3];
    float _CharacterControllerTiltAngle_k__BackingField; // 0x70
    char pad_74[0xc];
    via::vec3 _CharacterControllerNormal_k__BackingField; // 0x80
    char pad_9c[0x4];
    float _TiltAngle_k__BackingField; // 0xa0
    char pad_a4[0xc];
    via::vec3 _TiltAngleVec_k__BackingField; // 0xb0
    char pad_cc[0x4];
    via::vec3 _LocalCrossNormal_k__BackingField; // 0xd0
    char pad_ec[0x14];
    via::vec3 _PrevPosition_k__BackingField; // 0x100
    char pad_11c[0x4];
    via::vec3 _MotionDeltaPosition_k__BackingField; // 0x120
    char pad_13c[0x4];
    via::vec3 _LocalMoveVelocity_k__BackingField; // 0x140
    char pad_15c[0x14];
    bool _NextSkipRootApplyEvent_k__BackingField; // 0x170
    bool _NextSkipRootPosition_k__BackingField; // 0x171
    bool _NextSkipRootRotation_k__BackingField; // 0x172
    bool _EnabledMotionRootApplyFromTracks_k__BackingField; // 0x173
    bool _EnabledGravityFromTracks_k__BackingField; // 0x174
    bool _EnabledGroundCheckFromTracks_k__BackingField; // 0x175
    bool _EnabledOverridePositionFromTracks_k__BackingField; // 0x176
    bool _EnabledCharacterControllerFromTracks_k__BackingField; // 0x177
    System::String* _CharacterControllerDeformKeyFromTracks_k__BackingField; // 0x178
    bool _RequestResetVelocityFromTracks_k__BackingField; // 0x180
    bool _IsTrackUpdated_k__BackingField; // 0x181
    char pad_182[0x6];
    chainsaw::CharacterBodyUpdater* _BodyUpdater_k__BackingField; // 0x188
    float _GravitationalAcceleration; // 0x190
    float _RecoveryTime; // 0x194
    float _GroundSearchRadius; // 0x198
    float _GroundSearchDistance; // 0x19c
    float _FallLimitHeight; // 0x1a0
    float _TakeOffLimitSpeed; // 0x1a4
    int32_t _SpeedMeasurementType; // 0x1a8
    float _LimitFreeFallSpeedXZ; // 0x1ac
    bool _IsLimitFreeFallSpeedXZ_k__BackingField; // 0x1b0
    char pad_1b1[0x3];
    float _FreeFallMoveVelocityXZ_k__BackingField; // 0x1b4
    int32_t _AdsorbHandleId; // 0x1b8
    bool _EnabledCharacterControllerControl; // 0x1bc
    bool _EnabledCharacterController; // 0x1bd
    bool _EnabledOverridePosition; // 0x1be
    char pad_1bf[0x1];
    System::Guid _MotionRootApplyEventId; // 0x1c0
}; // Size: 0x1e0
#pragma pack(pop)
