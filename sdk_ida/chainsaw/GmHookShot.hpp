#pragma once
#include "..\via\Quaternion.hpp"
#include "..\via\Size.hpp"
#include "..\via\Point.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Range.hpp"
#include ".\AppObjectBase.hpp"
#include ".\GmLadderBase.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class via::Joint;
class chainsaw::NameHash;
class chainsaw::GmHookShot;
class chainsaw::CharacterContext;
class chainsaw::GmHookshotHoldLookAtUserData;
class chainsaw::ContextID;
class System::Collections::Generic::List_1_chainsaw::GmHookShot::PlLookAt::JointControl_;
class System::Collections::Generic::List_1_chainsaw::GmHookShot::PlLookAt::LookAtControl_;
class chainsaw::PlayerBaseContext;
class chainsaw::DampingFloat;
class chainsaw::SpecialEyeFilterController;
class chainsaw::CharacterDynamicMotionBankAttacher;
class chainsaw::GmOptionHookShot;
class chainsaw::SetFlagSettings;
class share::hid::Command;
class via::render::Mesh;
class via::motion::MotionFsm2;
class chainsaw::GmHookShotRope;
#pragma pack(push, 1)
class chainsaw::GmHookShot : public chainsaw::GmLadderBase {
public:
    class PlLookAt : public chainsaw::AppObjectBase {
    public:
        class JointControl : public chainsaw::AppObjectBase {
        public:
            chainsaw::GmHookShot::PlLookAt::JointControlSetting* _Setting; // 0x10
            via::Joint* __Joint_k__BackingField; // 0x18
            float _CurrentRad_k__BackingField; // 0x20
            char pad_24[0x4];
        }; // Size: 0x28

        class JointControlSetting : public chainsaw::AppObjectBase {
        public:
            chainsaw::NameHash* _JointNameHash; // 0x10
            float _Rate; // 0x18
            char pad_1c[0x4];
        }; // Size: 0x20

        class JointControl__ {
        }; // Size: 0x0

        class LookAtControlSetting : public chainsaw::AppObjectBase {
        public:
            chainsaw::NameHash* _JointNameHash; // 0x10
            float _Yaw; // 0x18
            float _Pitch; // 0x1c
        }; // Size: 0x20

        class LookAtControl : public chainsaw::AppObjectBase {
        public:
            chainsaw::GmHookShot::PlLookAt::LookAtControlSetting* _Setting; // 0x10
            via::Joint* __Joint_k__BackingField; // 0x18
            float _CurrentYaw_k__BackingField; // 0x20
            float _CurrentPitch_k__BackingField; // 0x24
        }; // Size: 0x28

        class LookAtControl__ {
        }; // Size: 0x0

        class LookAtTarget : public chainsaw::AppObjectBase {
        public:
            class TargetInfo : public chainsaw::AppObjectBase {
            public:
                int32_t _Priority_k__BackingField; // 0x10
                char pad_14[0x4];
                via::GameObject* _Object_k__BackingField; // 0x18
                chainsaw::CharacterContext* _Context_k__BackingField; // 0x20
            }; // Size: 0x28

            chainsaw::GmHookshotHoldLookAtUserData* UserData; // 0x10
            chainsaw::GmHookShot::PlLookAt::LookAtTarget::TargetInfo* Target; // 0x18
            float TargetUpdateTimer; // 0x20
            char pad_24[0x4];
            via::GameObject* BodyObject; // 0x28
            via::Joint* BaseJoint; // 0x30
        }; // Size: 0x38

        class JointControlSetting__ {
        }; // Size: 0x0

        class LookAtControlSetting__ {
        }; // Size: 0x0

        chainsaw::GmHookshotHoldLookAtUserData* UserData; // 0x10
        System::Collections::Generic::List_1_chainsaw::GmHookShot::PlLookAt::JointControl_* _Aim; // 0x18
        System::Collections::Generic::List_1_chainsaw::GmHookShot::PlLookAt::LookAtControl_* _LookAt; // 0x20
        via::Joint* LookAtBaseJoint; // 0x28
        bool _Setuped; // 0x30
        char pad_31[0x7];
        chainsaw::DampingFloat* Rate; // 0x38
        chainsaw::DampingFloat* LookAtRate; // 0x40
        chainsaw::GmHookShot::PlLookAt::LookAtTarget* _LookAtTarget; // 0x48
    }; // Size: 0x50

    class __c__DisplayClass138_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmHookShot* __4__this; // 0x10
        chainsaw::PlayerBaseContext* player; // 0x18
        chainsaw::ContextID* user; // 0x20
        bool beforeNoDeath; // 0x28
    }; // Size: 0x29

    class __c__DisplayClass161_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmHookShot* __4__this; // 0x10
        char pad_18[0x8];
        via::vec3 GunOffset; // 0x20
        char pad_3c[0x14];
    }; // Size: 0x50

    class eHookShotClimbType__ {
    }; // Size: 0x0

    class eHookShotActionType__ {
    }; // Size: 0x0

    class eHookShotEndType__ {
    }; // Size: 0x0

    class eHookShotId__ {
    }; // Size: 0x0

    class eHookShotId : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class eHookShotClimbType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class eHookShotActionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class eHookShotEndType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _HookShotId; // 0x1d0
    int32_t _HookShotClimbType; // 0x1d4
    int32_t _HookShotActionType; // 0x1d8
    int32_t _HookShotEndType; // 0x1dc
    via::vec3 _ForTargetPosition; // 0x1e0
    char pad_1fc[0x4];
    float _InteractRangeR; // 0x200
    bool _UseFinishAttack; // 0x204
    bool _CanUse; // 0x205
    bool _CanUseForCh4fez0; // 0x206
    bool _NoticeOnly; // 0x207
    bool _IsEnemyHit; // 0x208
    bool _IsTerrainHit; // 0x209
    char pad_20a[0x2];
    uint32_t _FrameOfTerrainHitCheck; // 0x20c
    bool _IsCameraWallHit; // 0x210
    char pad_211[0x3];
    via::Range _InCameraRangeX; // 0x214
    bool _FoldStart; // 0x22c
    bool SlideEnd; // 0x22d
    bool JumpEnd; // 0x22e
    bool _Cancelable; // 0x22f
    bool _Canceled; // 0x230
    char pad_231[0x7];
    chainsaw::ContextID* _User; // 0x238
    chainsaw::SpecialEyeFilterController* _Filter; // 0x240
    chainsaw::GmHookshotHoldLookAtUserData* _LookAtUserData; // 0x248
    chainsaw::CharacterDynamicMotionBankAttacher* _DynamicMotAttacher; // 0x250
    chainsaw::GmOptionHookShot* _Option; // 0x258
    chainsaw::SetFlagSettings* _SetFlag; // 0x260
    via::GameObject* _PlayerObject; // 0x268
    share::hid::Command* _PlayerCommand; // 0x270
    chainsaw::PlayerBaseContext* _PlayerContext; // 0x278
    via::render::Mesh* _RopeMesh; // 0x280
    via::motion::MotionFsm2* _RopeMotionFsm; // 0x288
    chainsaw::GmHookShotRope* _RopeGimmick; // 0x290
    via::GameObject* _GunObject; // 0x298
    via::render::Mesh* _GunMesh; // 0x2a0
    via::motion::MotionFsm2* _GunMotionFsm; // 0x2a8
    bool _UseTwoHand; // 0x2b0
    char pad_2b1[0x3];
    float _StayTimer; // 0x2b4
    float _StayTimerNotice; // 0x2b8
    char pad_2bc[0x4];
    via::vec3 _PlayerPos; // 0x2c0
    float WideRangeRateH; // 0x2dc
    float WideRangeRateW; // 0x2e0
    via::Point _CenterPoint; // 0x2e4
    char pad_2fc[0x8];
}; // Size: 0x304
#pragma pack(pop)
