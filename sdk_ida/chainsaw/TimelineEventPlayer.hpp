#pragma once
#include ".\AppEventPlayerBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ITimelineEventActorItem;
class share::SceneFolderController;
class chainsaw::TimelineEventResource;
class via::timeline::TimelineFsm2;
class chainsaw::AppEventFrameSynchronizer;
class System::Collections::Generic::List_1_chainsaw::TimelineEventDynamicResourceWwise_;
class chainsaw::TimelineEventTextController;
class chainsaw::TimelineEventCutChangeNotificationBase;
class System::Collections::Generic::List_1_chainsaw::ITimelineEventActor_;
class System::Collections::Generic::List_1_chainsaw::TimelineEventDefine::BindItem_;
class chainsaw::TimelineEventPlayOffsetSetter;
class chainsaw::IAppEventGUIBridge;
class FlowItem;
class chainsaw::IAppEventPlayer__;
#pragma pack(push, 1)
class chainsaw::TimelineEventPlayer : public chainsaw::AppEventPlayerBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass73_0 {
    public:
        char pad_0[0x10];
        chainsaw::ITimelineEventActorItem* actorItem; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass74_0 {
    public:
        char pad_0[0x10];
        int32_t subEventNumber; // 0x10
    }; // Size: 0x14

    class Status__ {
    }; // Size: 0x0

    class SkipPhase__ {
    }; // Size: 0x0

    class SkipPhase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Status : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _RequestedStatus_k__BackingField; // 0x48
    int32_t _CurrentStatus_k__BackingField; // 0x4c
    chainsaw::TimelineEventResource* _Resource_k__BackingField; // 0x50
    bool _Initialized; // 0x58
    char pad_59[0x7];
    via::timeline::TimelineFsm2* _TimelineFsm; // 0x60
    share::SceneFolderController* _FlowFolderController; // 0x68
    System::Collections::Generic::List_1_chainsaw::TimelineEventDynamicResourceWwise_* _WwiseList; // 0x70
    chainsaw::TimelineEventTextController* _TextController; // 0x78
    chainsaw::TimelineEventCutChangeNotificationBase* _Notification; // 0x80
    chainsaw::AppEventFrameSynchronizer* _FrameSynchronizer; // 0x88
    System::Collections::Generic::List_1_chainsaw::ITimelineEventActor_* _ActorList; // 0x90
    System::Collections::Generic::List_1_chainsaw::TimelineEventDefine::BindItem_* _BindItemList; // 0x98
    chainsaw::TimelineEventPlayOffsetSetter* _PlayOffsetSetter; // 0xa0
    chainsaw::IAppEventGUIBridge* _EventGUI; // 0xa8
    int32_t _CurrentSkipPhase; // 0xb0
    bool _IsSkiped; // 0xb4
    char pad_b5[0x3];
    chainsaw::TimelineEventResource::FlowItem* _FlowItem; // 0xb8
    chainsaw::IAppEventPlayer__* _FollowersPool; // 0xc0
}; // Size: 0xc8
#pragma pack(pop)
