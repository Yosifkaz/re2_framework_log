#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include ".\AppEventUserDataBase.hpp"
#include "..\System\Enum.hpp"
class System::String;
class System::Collections::Generic::List_1_chainsaw::TimelineEventResource::CostumeData_;
class System::Collections::Generic::List_1_chainsaw::MovieDefine::ID_;
class System::Collections::Generic::List_1_chainsaw::TimelineEventResource::SubEventItem_;
class System::Collections::Generic::List_1_chainsaw::TimelineEventResource::FlowItem_;
#pragma pack(push, 1)
class chainsaw::TimelineEventResource : public chainsaw::AppEventUserDataBase {
public:
    class CostumeData : public via::clr::ManagedObject {
    public:
        System::String* _CharaResourceID; // 0x10
        System::String* _CharaID; // 0x18
        System::String* _CostumeName; // 0x20
        System::String* _TestType; // 0x28
    }; // Size: 0x30

    class CostumeData__ {
    }; // Size: 0x0

    class PlayOffsetData : public via::clr::ManagedObject {
    public:
        via::vec3 _Position; // 0x10
        char pad_2c[0x4];
    }; // Size: 0x30

    class SubEventItem : public via::clr::ManagedObject {
    public:
        int32_t _SubEventID; // 0x10
        char pad_14[0x4];
        System::Collections::Generic::List_1_chainsaw::TimelineEventResource::CostumeData_* _CostumeList; // 0x18
        bool _IsPlayOffsetEnable; // 0x20
        char pad_21[0x7];
        chainsaw::TimelineEventResource::PlayOffsetData* _PlayOffsetData; // 0x28
    }; // Size: 0x30

    class SubEventItem__ {
    }; // Size: 0x0

    class FadeData : public via::clr::ManagedObject {
    public:
        class FadeType__ {
        }; // Size: 0x0

        class FadeType : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        int32_t _Fade; // 0x10
        int32_t _Color; // 0x14
        float _FadeTime; // 0x18
    }; // Size: 0x1c

    class FlowItem : public via::clr::ManagedObject {
    public:
        int32_t _FlowID; // 0x10
        char pad_14[0x4];
        chainsaw::TimelineEventResource::FadeData* _FadeStartEventData; // 0x18
        chainsaw::TimelineEventResource::FadeData* _FadeAfterEventData; // 0x20
        chainsaw::TimelineEventResource::CameraData* _CameraData; // 0x28
    }; // Size: 0x30

    class CameraData : public via::clr::ManagedObject {
    public:
        float _StartSwitchFrame; // 0x10
        float _EndSwitchFrame; // 0x14
        bool _IsSyncCamera; // 0x18
        bool _IsEndEventCamera; // 0x19
        bool _IsEndVehicleCamera; // 0x1a
        bool _IsSyncPrevParam; // 0x1b
        bool _IsFrontCrossFade; // 0x1c
        bool _IsForceNoSync; // 0x1d
        char pad_1e[0x2];
    }; // Size: 0x20

    class FlowItem__ {
    }; // Size: 0x0

    bool _IsNoEndEventCamera_k__BackingField; // 0x20
    char pad_21[0x3];
    int32_t _IDNumber; // 0x24
    System::Collections::Generic::List_1_chainsaw::TimelineEventResource::SubEventItem_* _SubEventList; // 0x28
    System::Collections::Generic::List_1_chainsaw::TimelineEventResource::FlowItem_* _FlowList; // 0x30
    bool _IsNoCamera; // 0x38
    bool _IsAdjust; // 0x39
    char pad_3a[0x6];
    System::Collections::Generic::List_1_chainsaw::MovieDefine::ID_* _FollowMovieIDs; // 0x40
    bool _IsUseFadeGUI; // 0x48
    char pad_49[0x7];
}; // Size: 0x50
#pragma pack(pop)
