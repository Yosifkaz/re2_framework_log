#pragma once
#include ".\TimelineEventCutChangeNotificationBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class FlowItem;
class chainsaw::TimelineEventCullingSettingSolver;
class chainsaw::TimelineEventDynamicResourceData;
class System::Collections::Generic::List_1_chainsaw::AppTimelineEventActorBase_;
class System::Collections::Generic::List_1_via::GameObject_;
class System::Collections::Generic::List_1_via::Folder_;
class chainsaw::TimelineEventCullingSetting;
class chainsaw::TimelineEventSubEventChangeNotification;
#pragma pack(push, 1)
class chainsaw::TimelineEventCutChangeNotification : public chainsaw::TimelineEventCutChangeNotificationBase {
public:
    class MineDartController : public via::clr::ManagedObject {
    public:
        bool _IsSeamlessIn; // 0x10
        bool _IsSeamlessOut; // 0x11
    }; // Size: 0x12

    class EnvironmentLightSkipController : public chainsaw::AppObjectBase {
    public:
        bool _IsSeamlessIn; // 0x10
        bool _IsSeamlessOut; // 0x11
    }; // Size: 0x12

    char pad_64[0x4];
    chainsaw::TimelineEventDynamicResourceData* _Data; // 0x68
    chainsaw::TimelineEventDynamicResourceData::FlowItem* _FlowItem; // 0x70
    System::Collections::Generic::List_1_chainsaw::AppTimelineEventActorBase_* _ActorList; // 0x78
    chainsaw::TimelineEventCutChangeNotification::MineDartController* _MineDartController; // 0x80
    chainsaw::TimelineEventCutChangeNotification::EnvironmentLightSkipController* _EnvironmentLightSkipController; // 0x88
    System::Collections::Generic::List_1_via::GameObject_* _HiddenObjectList; // 0x90
    System::Collections::Generic::List_1_via::GameObject_* _StopObjectList; // 0x98
    System::Collections::Generic::List_1_via::Folder_* _HiddenFolderList; // 0xa0
    System::Collections::Generic::List_1_via::Folder_* _StopFolderList; // 0xa8
    chainsaw::TimelineEventCullingSetting* _CullingSetting; // 0xb0
    chainsaw::TimelineEventCullingSettingSolver* _Culling; // 0xb8
    chainsaw::TimelineEventSubEventChangeNotification* _SubNotification; // 0xc0
    bool _IsCalledOnLastFrameCp11; // 0xc8
    char pad_c9[0x7];
}; // Size: 0xd0
#pragma pack(pop)
