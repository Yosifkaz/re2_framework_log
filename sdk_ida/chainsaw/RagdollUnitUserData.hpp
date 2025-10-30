#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\via\vec2.hpp"
#include ".\AnimationControlUnitUserData.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_chainsaw::RagdollUnitUserData::CheckDeadBankData_;
class chainsaw::NameHash;
class System::String;
class via::dynamics::RagdollResourceHolder;
class chainsaw::NameHash__;
class chainsaw::BlendRagdollUserData;
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::RagdollUnitUserData : public chainsaw::AnimationControlUnitUserData {
public:
    class CheckDeadMotionListData : public chainsaw::AppObjectBase {
    public:
        uint32_t _MotionId; // 0x10
        char pad_14[0x4];
        System::String* _Comment; // 0x18
    }; // Size: 0x20

    class CheckDeadMotionListData__ {
    }; // Size: 0x0

    class CheckDeadBankData : public chainsaw::AppObjectBase {
    public:
        class __c__DisplayClass7_0 {
        public:
            char pad_0[0x10];
            uint32_t motionId; // 0x10
        }; // Size: 0x14

        uint32_t _BankId; // 0x10
        bool _CheckMotionId; // 0x14
        char pad_15[0x3];
        chainsaw::RagdollUnitUserData::CheckDeadMotionListData__* _MotionListData; // 0x18
    }; // Size: 0x20

    class CheckDeadBankData__ {
    }; // Size: 0x0

    class UnfixConditionAttribute : public via::clr::ManagedObject {
    }; // Size: 0x10

    class __c__DisplayClass193_0 {
    public:
        char pad_0[0x10];
        uint32_t bankId; // 0x10
    }; // Size: 0x14

    class ShotForceType__ {
    }; // Size: 0x0

    class ShotForceType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _IsNoUseLowSpec; // 0x20
    char pad_21[0x7];
    via::dynamics::RagdollResourceHolder* _Resource; // 0x28
    bool _DisableKeyFrameTimeSetting; // 0x30
    char pad_31[0x3];
    float _DisableKeyFrameTime; // 0x34
    chainsaw::NameHash* _InitaialStateName; // 0x38
    chainsaw::NameHash* _DefaultStateName; // 0x40
    chainsaw::NameHash* _DynamicStateName; // 0x48
    chainsaw::NameHash* _DisableStateName; // 0x50
    int32_t _BasisMotionLayerNo; // 0x58
    float _InterpolationFrameToEmptyMotion; // 0x5c
    float _DefaultLinearDamping; // 0x60
    float _DefaultAngularDamping; // 0x64
    via::AnimationCurve* _SmoothReturningCurve; // 0x68
    float _InfiniteFallingTime; // 0x70
    bool _InfiniteFallingSafetyEnabled; // 0x74
    char pad_75[0x3];
    float _StickCheckIntervalFrame; // 0x78
    bool _IsAttachParent; // 0x7c
    char pad_7d[0x3];
    float _ChildDisableKeyframeTime; // 0x80
    char pad_84[0x4];
    chainsaw::NameHash* _CenterJointNameHash; // 0x88
    float _ForceFromExplosion; // 0x90
    bool _UserForceDirAdjust; // 0x94
    char pad_95[0x3];
    float _ForceFromShot; // 0x98
    int32_t _ShotForceTypeSetting; // 0x9c
    float _ForceValueMax; // 0xa0
    bool _UpdateRootInDynamics; // 0xa4
    bool _SimpleRootCalcMode; // 0xa5
    uint8_t _CalcRootRotationAxisDirection; // 0xa6
    char pad_a7[0x1];
    chainsaw::NameHash__* _CalcRootRotationJointNames; // 0xa8
    uint8_t _FaceDownCheckAxisDirection; // 0xb0
    uint8_t _TiltCheckAxisDirection; // 0xb1
    bool _FaceDownCheckWithLowerBodyCondition; // 0xb2
    char pad_b3[0x5];
    chainsaw::NameHash__* _FaceDownCheckJointNames; // 0xb8
    int32_t _FixedState; // 0xc0
    float _FixIntervalTime; // 0xc4
    bool _FixOnLeavingCamera; // 0xc8
    bool _UnfixOnEnteringCamera; // 0xc9
    char pad_ca[0x2];
    float _FixingCameraDistance; // 0xcc
    uint32_t _CheckStartStickRagdollNum; // 0xd0
    bool _NeverUnfixMode; // 0xd4
    bool _EnableForceFixMode; // 0xd5
    char pad_d6[0x2];
    float _ForceFixTime; // 0xd8
    uint32_t _UnfixConditionAttributeFlag; // 0xdc
    float _KeepSleepingTime; // 0xe0
    float _StableLinearVelocity; // 0xe4
    float _StableAngularVelocity; // 0xe8
    float _StableBorderRate; // 0xec
    via::vec2 _StableDampingSpeed; // 0xf0
    System::Nullable_1_System::Single_ _LiteModeCameraDistance; // 0x108
    chainsaw::BlendRagdollUserData* _BlendRagdollUserData; // 0x120
    float _WallImpulseScale; // 0x128
    bool _IsWallForce; // 0x12c
    char pad_12d[0x3];
    float _ViolateStableTime; // 0x130
    char pad_134[0xc];
}; // Size: 0x140
#pragma pack(pop)
