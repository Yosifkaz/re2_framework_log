#pragma once
#include "..\via\Quaternion.hpp"
#include "..\System\Guid.hpp"
#include "..\via\GameObjectRef.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::AnimationController;
class System::Action;
class via::motion::DynamicMotionBank;
class via::motion::Motion;
class via::Joint;
class chainsaw::PlayerBodyUpdater;
class chainsaw::MotionController;
class chainsaw::PlayerHeadUpdater;
class via::userdata::VariableSingleHandle;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::AutoWalkCharacter : public chainsaw::AppBehaviorBase {
public:
    class AutoWalkRequestData : public chainsaw::AppObjectBase {
    public:
        via::motion::DynamicMotionBank* DynamicBank; // 0x10
        uint32_t MotionBankID; // 0x18
        uint32_t MotionID; // 0x1c
        uint32_t TargetBankType; // 0x20
        uint32_t _JointMaskID; // 0x24
        via::GameObjectRef TargetGameObject; // 0x28
        char pad_58[0x8];
        via::vec3 PositionOffSet; // 0x60
        char pad_7c[0x4];
        float _FastWalkRange; // 0x80
        float _RunRange; // 0x84
        bool _UseFrameSetting; // 0x88
        bool _UseRotateSetting; // 0x89
        char pad_8a[0x2];
        float _FastWalkMoveSpeed; // 0x8c
        int32_t _ToFastWalkChangeFrame; // 0x90
        int32_t _FromFastWalkChangeFrame; // 0x94
        float _FastWalkMoveSpeedWhenBattle; // 0x98
        int32_t _ToFastWalkChangeFrameWhenBattle; // 0x9c
        int32_t _FromFastWalkChangeFrameWhenBattle; // 0xa0
        int32_t _ToWalkChangeFrame; // 0xa4
        int32_t _FromWalkChangeFrame; // 0xa8
        float _RotateSpeed; // 0xac
        int32_t _RotateFrame; // 0xb0
        int32_t _WalkInterpolationMode; // 0xb4
        float _DirectRange; // 0xb8
        bool _UseInertialVelocityOnDirect; // 0xbc
        char pad_bd[0x3];
        int32_t _DirectChangeFrame; // 0xc0
        int32_t _DirectAnimationChangeFrame; // 0xc4
        float _DirectAnimationTargetVelocity; // 0xc8
        int32_t _ChangeVelocityFrame; // 0xcc
        int32_t _DirectInertialInterpolationMode; // 0xd0
        bool IsLookAt; // 0xd4
        bool WarpTargetWhenFailed; // 0xd5
        bool StopAtEndStep; // 0xd6
        bool DisableAdjustY; // 0xd7
        bool IsUpdateTransInWaitRelease; // 0xd8
        char pad_d9[0x7];
        System::Action* CallbackAtAutowalkEnd; // 0xe0
        System::Action* CallbackAtNextAnimationEnd; // 0xe8
        System::Action* CallbackAtStartBlendNextMotion; // 0xf0
        char pad_f8[0x8];
    }; // Size: 0x100

    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    uint32_t AutoWalkCommonBankID; // 0x50
    uint32_t AutoWalkBaseBankID; // 0x54
    uint32_t AutoWalk_F_MotionID; // 0x58
    uint32_t AutoWalk_B_MotionID; // 0x5c
    uint32_t AutoWalk_L_MotionID; // 0x60
    uint32_t AutoWalk_R_MotionID; // 0x64
    int32_t _LayerIdx; // 0x68
    char pad_6c[0x4];
    chainsaw::AutoWalkCharacter::AutoWalkRequestData* _RequestData; // 0x70
    char pad_78[0x8];
    via::vec3 _TargetPosition; // 0x80
    char pad_9c[0x4];
    via::Joint* __NullOffsetJoint_k__BackingField; // 0xa0
    char pad_a8[0x8];
    via::vec3 _LookAtPos; // 0xb0
    char pad_cc[0x4];
    chainsaw::PlayerHeadUpdater* _PlayerHeadUpdater; // 0xd0
    via::motion::Motion* _MotionRef; // 0xd8
    chainsaw::MotionController* _MotionControllerRef; // 0xe0
    chainsaw::AnimationController* _AnimationController; // 0xe8
    uint32_t _BaseTargetBankType; // 0xf0
    bool _IsRequestedWalk; // 0xf4
    char pad_f5[0x3];
    int32_t _CurrentPhase; // 0xf8
    float _OverTimeCounter; // 0xfc
    System::Guid _CopyMotionDelegateGuid; // 0x100
    via::userdata::VariableSingleHandle* _WalkSpeedHandle; // 0x120
    via::userdata::VariableSingleHandle* _WalkDirHandle; // 0x128
    float _AnimationAngleThreshold; // 0x130
    float _MinStartSpeed; // 0x134
    float _MaxStartSpeed; // 0x138
    char pad_13c[0x4];
    via::vec3 _PastPosition; // 0x140
    char pad_15c[0x4];
    float _CurrentVelocityScalar; // 0x160
    float _AccelerationScalar; // 0x164
    via::GameObject* _Requester; // 0x168
    via::vec3 _StartPosition; // 0x170
    char pad_18c[0x4];
    float _ChangeTimeCounter; // 0x190
    float _ChangeTime; // 0x194
    bool _BlendedFromFastWalk; // 0x198
    char pad_199[0x3];
    float _FastWalkMoveSpeed; // 0x19c
    int32_t _FromFastWalkChangeFrame; // 0x1a0
    int32_t _ToFastWalkChangeFrame; // 0x1a4
    float _RotateTotalTime; // 0x1a8
    float _TotalChangeTime; // 0x1ac
    bool _EndCallbackInvoked; // 0x1b0
    bool _NextAnimationCallbackInvoked; // 0x1b1
    bool _StartBlendCallbackInvoked; // 0x1b2
    char pad_1b3[0xd];
}; // Size: 0x1c0
#pragma pack(pop)
