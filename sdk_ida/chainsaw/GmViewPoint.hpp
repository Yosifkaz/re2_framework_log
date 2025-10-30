#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include "..\via\Quaternion.hpp"
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class System::String;
class chainsaw::ContextID;
class chainsaw::CharacterBodyUpdater;
class chainsaw::ContextID__;
class via::GameObject;
class chainsaw::PortrayalSettings;
class chainsaw::GmViewPoint;
class BinocularsCameraSetting;
class chainsaw::GimmickOperateCameraController;
class chainsaw::GimmickContext;
class Param;
class chainsaw::BinocularsGuiBehavior;
class chainsaw::SetFlagSettings;
class System::Collections::Generic::List_1_chainsaw::CharacterBodyUpdater_;
class chainsaw::MotionJackSupplier;
class chainsaw::ClapperboardSettings;
class via::physics::Colliders;
class chainsaw::InteractTriggerKey;
#pragma pack(push, 1)
class chainsaw::GmViewPoint : public chainsaw::GmOMUnitBase {
public:
    class LookPosition : public chainsaw::AppObjectBase {
    public:
        class PositionType__ {
        }; // Size: 0x0

        class WaitType__ {
        }; // Size: 0x0

        class ZoomType__ {
        }; // Size: 0x0

        class PositionType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class WaitType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class ZoomType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t PosType; // 0x10
        char pad_14[0xc];
        via::vec3 TargetPos; // 0x20
        char pad_3c[0x4];
        System::String* TargetJoint; // 0x40
        char pad_48[0x8];
        via::vec3 TargetOffset; // 0x50
        char pad_6c[0x4];
        int32_t Wait; // 0x70
        float Sec; // 0x74
        System::String* EndWatchFlag; // 0x78
        System::String* ForceDoneFlag; // 0x80
        int32_t Zoom; // 0x88
        char pad_8c[0x4];
        chainsaw::ContextID__* Invinsible; // 0x90
        int32_t _EventID; // 0x98
        char pad_9c[0x4];
    }; // Size: 0xa0

    class LookPosition__ {
    }; // Size: 0x0

    class PointWork : public chainsaw::AppObjectBase {
    public:
        class __c__DisplayClass42_0 {
        public:
            char pad_0[0x10];
            chainsaw::TimelineEventMotionUserData::BinocularsCameraSetting* startSetting; // 0x10
            chainsaw::GimmickOperateCameraController* cameraController; // 0x18
        }; // Size: 0x20

        chainsaw::GmViewPoint::LookPosition* Data; // 0x10
        chainsaw::GimmickContext* Context; // 0x18
        int32_t _Index_k__BackingField; // 0x20
        bool _CanInteract_k__BackingField; // 0x24
        bool _CanNotice_k__BackingField; // 0x25
        bool _IsEndEvent_k__BackingField; // 0x26
        char pad_27[0x1];
        chainsaw::GimmickOperateCameraController* _CameraCtrl_k__BackingField; // 0x28
        float _Cnt; // 0x30
        int32_t _Rno; // 0x34
        System::Nullable_1_System::Single_ _OverwriteTargetFov; // 0x38
        chainsaw::SetFlagSettings* _SetFlag; // 0x50
        chainsaw::PortrayalSettings* _Portrayal; // 0x58
        System::Collections::Generic::List_1_chainsaw::CharacterBodyUpdater_* _Invinsibles; // 0x60
    }; // Size: 0x68

    class PointWork__ {
    }; // Size: 0x0

    class __c__DisplayClass52_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmViewPoint* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::CharacterBodyUpdater* partnerBody; // 0x30
    }; // Size: 0x38

    class HelperParam__ {
    }; // Size: 0x0

    class CallbackIndex__ {
    }; // Size: 0x0

    class HelperParam : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GmViewPoint::LookPosition__* _LookPositions; // 0x90
    float _DecideFovRate; // 0x98
    float _StartAngleOffset; // 0x9c
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xa0
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xa8
    chainsaw::SetFlagSettings* _SetFlag; // 0xb0
    chainsaw::CheckFlagSettings::Param* _CkFlagForceCancel; // 0xb8
    chainsaw::CheckFlagSettings::Param* _CkFlagCancel; // 0xc0
    chainsaw::CheckFlagSettings::Param* _CkFlagSleep; // 0xc8
    via::physics::Colliders* _Cols; // 0xd0
    chainsaw::InteractTriggerKey* _KeyCancel; // 0xd8
    int32_t _JackRno; // 0xe0
    char pad_e4[0x4];
    chainsaw::GmViewPoint::PointWork* _CurWork; // 0xe8
    chainsaw::GmViewPoint::PointWork__* _Works; // 0xf0
    chainsaw::BinocularsGuiBehavior* _GuiBehavior; // 0xf8
    via::GameObject* _Binoculars; // 0x100
    char pad_108[0x8];
    via::vec3 _BinocularsOffsetPosition; // 0x110
    char pad_12c[0x4];
    bool _HasStartView; // 0x130
    bool _IsEnableInteract; // 0x131
    char pad_132[0xe];
}; // Size: 0x140
#pragma pack(pop)
