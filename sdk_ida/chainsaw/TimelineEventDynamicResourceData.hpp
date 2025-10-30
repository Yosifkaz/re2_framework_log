#pragma once
#include "..\via\GameObjectRef.hpp"
#include "..\System\Nullable_1_via\vec3_.hpp"
#include "..\System\Nullable_1_via\Quaternion_.hpp"
#include ".\TimelineEventDynamicResourceDataBase.hpp"
#include "..\System\Nullable_1_System\Single_.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#include ".\AppEventObjectBase.hpp"
#include ".\AppObjectBase.hpp"
class System::Collections::Generic::List_1_chainsaw::TimelineEventDynamicResourceData::HideItem_;
class System::Collections::Generic::List_1_chainsaw::TimelineEventDynamicResourceData::ActorItem_;
class System::String;
class chainsaw::WeatherInformationUserdata;
class chainsaw::ContextID;
class LookAtParam;
class chainsaw::ContextID__;
class System::Collections::Generic::List_1_chainsaw::TimelineEventMeshCatalog::MeshID_;
class chainsaw::EventMeshUserData;
class System::Collections::Generic::List_1_chainsaw::StageID_;
class System::Int32__;
class via::Folder;
class System::Collections::Generic::List_1_chainsaw::ChapterID_;
class System::Collections::Generic::List_1_chainsaw::TimelineEventDynamicResourceData::CharaInfo_;
class chainsaw::FlagCondition;
class ID__;
class System::Collections::Generic::List_1_chainsaw::TimelineEventDynamicResourceData::FlowItem_;
class via::Prefab;
class System::Collections::Generic::List_1_via::GameObjectRef_;
#pragma pack(push, 1)
class chainsaw::TimelineEventDynamicResourceData : public chainsaw::TimelineEventDynamicResourceDataBase {
public:
    class FlowItem : public via::clr::ManagedObject {
    public:
        int32_t _FlowID; // 0x10
        char pad_14[0x4];
        System::Collections::Generic::List_1_chainsaw::TimelineEventDynamicResourceData::ActorItem_* _ActorItemList; // 0x18
        System::Collections::Generic::List_1_chainsaw::TimelineEventDynamicResourceData::HideItem_* _HideItemList; // 0x20
        bool _IsForceHideOnStart; // 0x28
        char pad_29[0x7];
        chainsaw::TimelineEventDynamicResourceData::LoadInfo* _LoadInfo; // 0x30
        bool _IsStopTag; // 0x38
        bool _IsSkip; // 0x39
        char pad_3a[0x6];
        chainsaw::TimelineEventDynamicResourceData::AutoWalkItem* _AutoWalk; // 0x40
        bool _IsBinoculars; // 0x48
        char pad_49[0x3];
        System::Nullable_1_System::Single_ _LookDistance; // 0x4c
        char pad_64[0x1c];
        System::Nullable_1_via::Quaternion_ _WarpRotation; // 0x80
        System::Nullable_1_via::Quaternion_ _WarpRotation_Partner; // 0xc0
        bool _IsNextEvent; // 0x100
        bool _IsPrevEvent; // 0x101
        char pad_102[0x6];
        chainsaw::TimelineEventDynamicResourceData::HandlightSetting* _HandlightSetting; // 0x108
        bool _IsResetStamp; // 0x110
        char pad_111[0x7];
        chainsaw::WeatherInformationUserdata* _WeatherInfomationSetting; // 0x118
        chainsaw::ContextID__* _ActiveContextIDs; // 0x120
        int32_t _PostEffectBlend; // 0x128
        char pad_12c[0x4];
        System::Collections::Generic::List_1_chainsaw::TimelineEventMeshCatalog::MeshID_* _StreamingMeshIDList; // 0x130
        char pad_138[0x8];
    }; // Size: 0x140

    class FlowItem__ {
    }; // Size: 0x0

    class StreamingTextureItem : public via::clr::ManagedObject {
    public:
        chainsaw::EventMeshUserData* _MeshUserData; // 0x10
        float _Radius; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class InterpolationSetting : public via::clr::ManagedObject {
    public:
        System::String* _ObjectName; // 0x10
        float _InterpolationFrame; // 0x18
        int32_t _InterpolationMode; // 0x1c
        int32_t _InterpolationCurve; // 0x20
        char pad_24[0x4];
    }; // Size: 0x28

    class InterpolationSetting__ {
    }; // Size: 0x0

    class ActorItem : public chainsaw::AppEventObjectBase {
    public:
        class HugType__ {
        }; // Size: 0x0

        class EquipmentDisplayType__ {
        }; // Size: 0x0

        class IkLeg2ResetType__ {
        }; // Size: 0x0

        class HugType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class EquipmentDisplayType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        class IkLeg2ResetType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        System::String* _EventName; // 0x10
        chainsaw::ContextID* _ContextID; // 0x18
        via::GameObjectRef _Context; // 0x20
        System::Nullable_1_via::vec3_ _EndInterpolatePosition; // 0x50
        char pad_8c[0x4];
        System::Nullable_1_via::Quaternion_ _WarpRotation; // 0x90
        System::Collections::Generic::List_1_chainsaw::TimelineEventMeshCatalog::MeshID_* _MeshIDList; // 0xd0
        System::Int32__* _FirstMeshIDList; // 0xd8
        bool _IsFirstMeshID; // 0xe0
        bool _IsHighPriprotyStreamingTexture; // 0xe1
        bool _IsForceStopOtherMotion; // 0xe2
        char pad_e3[0x1];
        int32_t _EventStartIkLeg2ResetType; // 0xe4
        chainsaw::TimelineEventDynamicResourceData::InterpolationSetting__* _ChildrenInterpSettings; // 0xe8
        bool _IsNoForceAfterEventMotion; // 0xf0
        bool _IsNoDraw; // 0xf1
        bool _IsEndBeforeMotion; // 0xf2
        bool _IsLockStrand; // 0xf3
        char pad_f4[0xc];
    }; // Size: 0x100

    class ActorItem__ {
    }; // Size: 0x0

    class HideItem : public chainsaw::AppObjectBase {
    public:
        chainsaw::ContextID* _ContextID; // 0x10
        via::GameObjectRef _Context; // 0x18
    }; // Size: 0x48

    class HideItem__ {
    }; // Size: 0x0

    class CharaInfo : public via::clr::ManagedObject {
    public:
        int32_t _KindID; // 0x10
        int32_t _StageID; // 0x14
        char pad_18[0x8];
        via::vec3 _Position; // 0x20
        char pad_3c[0x14];
    }; // Size: 0x50

    class CharaInfo__ {
    }; // Size: 0x0

    class LoadInfo : public via::clr::ManagedObject {
    public:
        System::Collections::Generic::List_1_chainsaw::ChapterID_* _ChapterIDList; // 0x10
        System::Collections::Generic::List_1_chainsaw::StageID_* _StageIDList; // 0x18
        System::Collections::Generic::List_1_chainsaw::TimelineEventDynamicResourceData::CharaInfo_* _CharaInfoList; // 0x20
        chainsaw::FlagCondition* _WaitFlag; // 0x28
        chainsaw::TimelineEventDefine::ID__* _DisableLoadEventIDs; // 0x30
        chainsaw::TimelineEventDefine::ID__* _UnloadEventIDs; // 0x38
        System::Collections::Generic::List_1_chainsaw::ChapterID_* _MotionChapterIDList; // 0x40
        System::Collections::Generic::List_1_chainsaw::StageID_* _MotionStageIDList; // 0x48
        bool _IsKeepLoadInChapter; // 0x50
        char pad_51[0x7];
    }; // Size: 0x58

    class AutoWalkItem : public via::clr::ManagedObject {
    public:
        bool _IsAutoWalkPlayer; // 0x10
    }; // Size: 0x11

    class PlayerCostumeSetting : public chainsaw::AppObjectBase {
    public:
        int32_t Kind; // 0x10
        uint32_t _ID; // 0x14
    }; // Size: 0x18

    class HandlightSetting : public chainsaw::AppObjectBase {
    public:
        int32_t _OnStartState; // 0x10
        int32_t _OnEndState; // 0x14
    }; // Size: 0x18

    class ActorItem____ {
    }; // Size: 0x0

    class LoadInfo__ {
    }; // Size: 0x0

    class PostEffectBlend__ {
    }; // Size: 0x0

    class HandlightState__ {
    }; // Size: 0x0

    class HandlightState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PostEffectBlend : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_24[0x4];
    System::Collections::Generic::List_1_chainsaw::TimelineEventDynamicResourceData::FlowItem_* _FlowItemList; // 0x28
    via::Prefab* _MotionPrefab; // 0x30
    bool _IsOverrideTimeline; // 0x38
    bool _IsUseZoneAfterBlend; // 0x39
    bool _IsUseUserDataForPostEffectZone; // 0x3a
    char pad_3b[0x1];
    int32_t _LocChp; // 0x3c
    System::Collections::Generic::List_1_via::GameObjectRef_* _LightProbeGameObjectRefList; // 0x40
    chainsaw::TimelineEventDynamicResourceData::StreamingTextureItem* _StreamingTexture; // 0x48
}; // Size: 0x50
#pragma pack(pop)
