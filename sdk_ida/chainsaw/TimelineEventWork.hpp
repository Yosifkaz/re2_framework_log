#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Nullable_1_System\Boolean_.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class chainsaw::SequenceTrackUpdater;
class System::Collections::Generic::List_1_via::GameObject_;
class chainsaw::TimelineEventWork;
class chainsaw::ContextID;
class chainsaw::TimelineEventDynamicResourceData;
class FlowItem;
class System::Collections::Generic::HashSet_1_chainsaw::ContextID_;
class System::Collections::Generic::List_1_chainsaw::SceneLoadZone_;
class System::Action;
class chainsaw::TimelineEventCostumeChanger;
class chainsaw::TimelineEventStreamingTextureController;
class System::Collections::Generic::List_1_chainsaw::TimelineEventPuppetBase_;
class chainsaw::PlayerBaseContext;
class System::Collections::Generic::List_1_chainsaw::SceneLoadZoneEntry_;
#pragma pack(push, 1)
class chainsaw::TimelineEventWork : public via::clr::ManagedObject {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass92_0 {
    public:
        char pad_0[0x10];
        via::GameObject* gameObject; // 0x10
        chainsaw::SequenceTrackUpdater* seq; // 0x18
        System::Guid seqHandle; // 0x20
    }; // Size: 0x40

    class EventPhase__ {
    }; // Size: 0x0

    class OccupiedPhase__ {
    }; // Size: 0x0

    class Request__ {
    }; // Size: 0x0

    class EventPhase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class OccupiedPhase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Request : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::ContextID* _ManagerID; // 0x10
    System::Nullable_1_System::Boolean_ __Is4K_k__BackingField; // 0x18
    char pad_2a[0x2];
    int32_t _Request; // 0x2c
    chainsaw::TimelineEventDynamicResourceData::FlowItem* _FlowItem; // 0x30
    chainsaw::TimelineEventDynamicResourceData* _DynamicData; // 0x38
    System::Collections::Generic::HashSet_1_chainsaw::ContextID_* _ContextIDs; // 0x40
    System::Collections::Generic::List_1_via::GameObject_* _OccupyGameObjectList; // 0x48
    System::Collections::Generic::List_1_via::GameObject_* _OccupyHeadGameObjectList; // 0x50
    System::Collections::Generic::List_1_chainsaw::SceneLoadZone_* _SceneLoadZoneList; // 0x58
    System::Action* _OnEndRemoveSequence; // 0x60
    via::GameObject* _SettingOwnerObject; // 0x68
    System::Action* _JustPlay; // 0x70
    System::Action* _JustEnd; // 0x78
    bool _IsRequestSkip; // 0x80
    bool _IsRequestResume; // 0x81
    bool _IsRequestPause; // 0x82
    bool _IsRealTime; // 0x83
    bool _IsRealTimeTimeline; // 0x84
    bool _IsRequestSearchContext; // 0x85
    bool _IsPausing; // 0x86
    char pad_87[0x1];
    chainsaw::TimelineEventCostumeChanger* _CostumeChanger; // 0x88
    chainsaw::TimelineEventStreamingTextureController* _StreamingTextureController; // 0x90
    System::Collections::Generic::List_1_chainsaw::TimelineEventPuppetBase_* _PuppetList; // 0x98
    chainsaw::PlayerBaseContext* _LockPlayer; // 0xa0
    System::Collections::Generic::List_1_chainsaw::SceneLoadZoneEntry_* _EntryList; // 0xa8
}; // Size: 0xb0
#pragma pack(pop)
