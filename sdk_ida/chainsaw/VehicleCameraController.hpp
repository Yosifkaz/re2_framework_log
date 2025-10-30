#pragma once
#include "..\via\vec3.hpp"
#include "..\via\mat4.hpp"
#include ".\TwirlerCameraControllerRoot.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class chainsaw::AsyncCastRays;
class chainsaw::VehicleCameraUserData;
class chainsaw::PlayerHeadUpdater;
class chainsaw::PlayerCameraTransitionParam;
class chainsaw::VehicleCameraController;
class System::Collections::Generic::List_1_chainsaw::VehicleCameraController::UserDataHolder_;
class via::GameObject;
class _0;
class chainsaw::PlayerBaseContext;
class System::Action_4_chainsaw::VehicleCameraController::TYPE_via::vec3_via::Quaternion_chainsaw::VehicleCamera8189892417637947241;
class chainsaw::TwirlerCameraSettings;
class System::Action_3_chainsaw::VehicleCameraController::TYPE_via::vec3_chainsaw::VehicleCameraController::Corr15370212684867265394;
class chainsaw::DampingVec3;
class chainsaw::CameraInterpolationParam;
class chainsaw::DampingFloat;
#pragma pack(push, 1)
class chainsaw::VehicleCameraController : public chainsaw::TwirlerCameraControllerRoot {
public:
    class UserDataHolder : public via::clr::ManagedObject {
    public:
        int32_t _Type_k__BackingField; // 0x10
        char pad_14[0x4];
        chainsaw::VehicleCameraUserData* _UserData_k__BackingField; // 0x18
        via::GameObject* _User_k__BackingField; // 0x20
    }; // Size: 0x28

    class UserDataHolder__ {
    }; // Size: 0x0

    class CorrectedResult_1__Type__application__Version=0 {
    public:
        class _0 {
        public:
            class _0 {
            public:
                class _0__Culture=neut219716024145183661 {
                public:
                    _0* _Value_k__BackingField; // 0x0
                }; // Size: 0x8

            }; // Size: 0x0

        }; // Size: 0x0

    }; // Size: 0x0

    class CorrectedResult_1_via {
    public:
        class vec3_ {
        public:
            char pad_0[0x10];
            via::vec3 _Value_k__BackingField; // 0x10
        }; // Size: 0x2c

        class mat4_ {
        public:
            char pad_0[0x10];
            via::mat4 _Value_k__BackingField; // 0x10
        }; // Size: 0x60

    }; // Size: 0x0

    class __c__DisplayClass150_0 {
    public:
        char pad_0[0x10];
        int32_t type; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass151_0 {
    public:
        char pad_0[0x10];
        via::GameObject* user; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass160_0 {
    public:
        char pad_0[0x10];
        int32_t type; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass163_0 {
    public:
        char pad_0[0x10];
        chainsaw::VehicleCameraController* __4__this; // 0x10
        chainsaw::PlayerBaseContext* playerContext; // 0x18
        chainsaw::PlayerHeadUpdater* playerHead; // 0x20
    }; // Size: 0x28

    class CorrectedResult_1__0_ {
    public:
        _0* _Value_k__BackingField; // 0x0
    }; // Size: 0x8

    class TYPE__ {
    }; // Size: 0x0

    class TYPE : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_148[0x8];
    via::vec3 _ExtendLookAtTargetPos_k__BackingField; // 0x150
    char pad_16c[0x4];
    System::Action_3_chainsaw::VehicleCameraController::TYPE_via::vec3_chainsaw::VehicleCameraController::Corr15370212684867265394* _CameraPositionAdjustableExternalFunc_k__BackingField; // 0x170
    System::Action_4_chainsaw::VehicleCameraController::TYPE_via::vec3_via::Quaternion_chainsaw::VehicleCamera8189892417637947241* _CameraPostureAdjustableExternalFunc_k__BackingField; // 0x178
    via::GameObject* _OrderCameraTarget; // 0x180
    char pad_188[0x8];
    via::vec3 _OrderCameraTargetPos; // 0x190
    char pad_1ac[0x4];
    chainsaw::PlayerCameraTransitionParam* _TransitionParam; // 0x1b0
    chainsaw::PlayerCameraTransitionParam* _TransitionParam2; // 0x1b8
    chainsaw::PlayerCameraTransitionParam* _TransitionParam3; // 0x1c0
    chainsaw::PlayerCameraTransitionParam* _TransitionParam4; // 0x1c8
    chainsaw::PlayerCameraTransitionParam* _TransitionParam10; // 0x1d0
    chainsaw::PlayerCameraTransitionParam* _TransitionParam11; // 0x1d8
    chainsaw::PlayerCameraTransitionParam* _TransitionParam12; // 0x1e0
    chainsaw::PlayerCameraTransitionParam* _TransitionParam20; // 0x1e8
    chainsaw::PlayerCameraTransitionParam* _TransitionParam21; // 0x1f0
    chainsaw::PlayerCameraTransitionParam* _TransitionParam22; // 0x1f8
    chainsaw::PlayerCameraTransitionParam* _TransitionParam24; // 0x200
    chainsaw::PlayerCameraTransitionParam* _TransitionParam25; // 0x208
    chainsaw::PlayerCameraTransitionParam* _TransitionParam26; // 0x210
    chainsaw::CameraInterpolationParam* _Param; // 0x218
    chainsaw::DampingVec3* _DampingCameraPos; // 0x220
    chainsaw::DampingFloat* _DampingGazeDistance; // 0x228
    float _DampingAngle; // 0x230
    char pad_234[0x4];
    chainsaw::DampingFloat* _AvoidRate; // 0x238
    chainsaw::TwirlerCameraSettings* _VehicleTwirlerCameraSettings; // 0x240
    chainsaw::TwirlerCameraSettings* _OriginalTwirlerCameraSettings; // 0x248
    float _GyroResetTime; // 0x250
    char pad_254[0xc];
    via::vec3 _OldPositionDistance; // 0x260
    char pad_27c[0x4];
    via::vec3 __BoatTargetDir_k__BackingField; // 0x280
    char pad_29c[0x4];
    float _CastRayLength; // 0x2a0
    bool _IsRequestCastRay; // 0x2a4
    bool __IsHitEnemy_k__BackingField; // 0x2a5
    char pad_2a6[0xa];
}; // Size: 0x2b0
#pragma pack(pop)
