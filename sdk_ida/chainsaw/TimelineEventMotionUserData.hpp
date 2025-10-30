#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\via\vec3.hpp"
#include ".\AppUserdataBase.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::String;
class via::motion::MotionCameraListResourceHolder;
class System::Collections::Generic::List_1_chainsaw::TimelineEventMeshCatalog::ApplyFlag_;
class via::motion::MotionResourceHolder;
class System::Collections::Generic::List_1_chainsaw::ChapterID_;
class chainsaw::CameraCurveParam;
class chainsaw::FlagCondition;
class chainsaw::ContextID;
class System::Collections::Generic::List_1_chainsaw::TimelineEventMotionUserData::OffDynamicsParts_;
class System::Collections::Generic::List_1_chainsaw::TimelineEventMotionUserData::MotionInfo_;
class AutoWalkRequestData;
class System::Collections::Generic::List_1_chainsaw::TimelineEventMotionUserData::ActorInfo_;
#pragma pack(push, 1)
class chainsaw::TimelineEventMotionUserData : public chainsaw::AppUserdataBase {
public:
    class ChildTargetSetting : public chainsaw::AppObjectBase {
    public:
        System::String* _ObjectPath; // 0x10
        System::Collections::Generic::List_1_chainsaw::TimelineEventMeshCatalog::ApplyFlag_* _CostumeFlag; // 0x18
    }; // Size: 0x20

    class ChildMotionSetting : public chainsaw::AppObjectBase {
    public:
        via::motion::MotionResourceHolder* _Motion; // 0x10
        int32_t _PlayType; // 0x18
        float _StopFrame; // 0x1c
        bool _IsSetEventHolder; // 0x20
        char pad_21[0x7];
    }; // Size: 0x28

    class ChildSetting : public chainsaw::AppObjectBase {
    public:
        chainsaw::TimelineEventMotionUserData::ChildTargetSetting* _TargetSetting; // 0x10
        chainsaw::TimelineEventMotionUserData::ChildMotionSetting* _MotionSetting; // 0x18
    }; // Size: 0x20

    class ChildSetting__ {
    }; // Size: 0x0

    class OffDynamicsParts : public via::clr::ManagedObject {
    public:
        class DynamicsType__ {
        }; // Size: 0x0

        class DynamicsType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        System::String* _PartsName; // 0x10
        uint32_t _PartsNameHash; // 0x18
        int32_t _ApplyFlag; // 0x1c
        int32_t _Type; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class OffDynamicsParts__ {
    }; // Size: 0x0

    class ChildTargetSetting__ {
    }; // Size: 0x0

    class MotionInfo : public via::clr::ManagedObject {
    public:
        int32_t _Timming; // 0x10
        char pad_14[0x4];
        System::Collections::Generic::List_1_chainsaw::ChapterID_* _ChapterIDList; // 0x18
        int32_t _PlayType; // 0x20
        float _StopFrame; // 0x24
        chainsaw::FlagCondition* _DoFlag; // 0x28
        int32_t _Priority; // 0x30
        char pad_34[0x4];
        via::motion::MotionResourceHolder* _Motion; // 0x38
        chainsaw::TimelineEventMotionUserData::ChildSetting__* _Children; // 0x40
        bool _IsClearMotion; // 0x48
        char pad_49[0x7];
        System::Collections::Generic::List_1_chainsaw::TimelineEventMotionUserData::OffDynamicsParts_* _DynamicsOffParts; // 0x50
        bool _IgnoreAwakeCollision; // 0x58
        bool _IgnoreAwakeDynamics; // 0x59
        bool _IsNoWarpGhostMode; // 0x5a
        char pad_5b[0x5];
    }; // Size: 0x60

    class MotionInfo__ {
    }; // Size: 0x0

    class ActorInfo : public via::clr::ManagedObject {
    public:
        System::String* _EventName; // 0x10
        chainsaw::ContextID* _ContextID; // 0x18
        via::GameObjectRef _Context; // 0x20
    }; // Size: 0x50

    class ActorInfo__ {
    }; // Size: 0x0

    class TimelineAutoWalkData : public via::clr::ManagedObject {
    public:
        chainsaw::AutoWalkCharacter::AutoWalkRequestData* AutoWalkData; // 0x10
        via::motion::MotionCameraListResourceHolder* MotionCameraList; // 0x18
        float SwitchCameraFrame; // 0x20
        bool UseCameraInterpolationSetting; // 0x24
        char pad_25[0x3];
        int32_t SwitchMode; // 0x28
        char pad_2c[0x4];
        chainsaw::CameraCurveParam* Curve; // 0x30
        bool IsLimitRotation; // 0x38
        char pad_39[0x3];
        float LimitYDegree; // 0x3c
        bool IsLimitPosition; // 0x40
        char pad_41[0x3];
        float LimitLength; // 0x44
        char pad_48[0x8];
        via::vec3 TargetCameraPosition; // 0x50
        char pad_6c[0x4];
        float TargetCameraFov; // 0x70
        bool IsLimitCameraRotation; // 0x74
        char pad_75[0x3];
        float LimitCameraYDegree; // 0x78
        bool IsLimitCameraXRotation; // 0x7c
        char pad_7d[0x3];
        float LimitCameraXDegree; // 0x80
        bool IsChainFadeBlend; // 0x84
        char pad_85[0x3];
        int32_t ChainFadeOutFrame; // 0x88
        int32_t ChainFadeInFrame; // 0x8c
    }; // Size: 0x90

    class BinocularsCameraSetting : public chainsaw::AppObjectBase {
    public:
        float _FOV; // 0x10
        char pad_14[0xc];
        via::Quaternion _Rotation; // 0x20
    }; // Size: 0x40

    class TimelineBinoculars : public chainsaw::AppObjectBase {
    public:
        via::motion::MotionCameraListResourceHolder* MotionCameraList; // 0x10
        float SwitchCameraFrame; // 0x18
        char pad_1c[0x4];
        chainsaw::TimelineEventMotionUserData::BinocularsCameraSetting* StartCameraSetting; // 0x20
        chainsaw::TimelineEventMotionUserData::BinocularsCameraSetting* EndCameraSetting; // 0x28
    }; // Size: 0x30

    class TimmingType__ {
    }; // Size: 0x0

    class PlayType__ {
    }; // Size: 0x0

    class TimmingType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PlayType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _EventID; // 0x20
    char pad_24[0x4];
    System::Collections::Generic::List_1_chainsaw::TimelineEventMotionUserData::ActorInfo_* _ActorInfoList; // 0x28
    chainsaw::TimelineEventMotionUserData::TimelineAutoWalkData* _AutoWalkData; // 0x30
    chainsaw::TimelineEventMotionUserData::TimelineBinoculars* _BinocularsData; // 0x38
}; // Size: 0x40
#pragma pack(pop)
