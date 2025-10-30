#pragma once
#include ".\TimelineEventDynamicResourceBase.hpp"
class chainsaw::TimelineEventDynamicResourceFolder;
class chainsaw::TimelineEventDynamicResourceWwiseList;
class chainsaw::TimelineEventDynamicResourceTimelineFsm;
class chainsaw::TimelineEventDynamicResourceBindItemList;
class chainsaw::TimelineEventDynamicResourceNotification;
class chainsaw::TimelineEventDynamicResourceTextController;
#pragma pack(push, 1)
class chainsaw::TimelineEventDynamicResourceEntity : public chainsaw::TimelineEventDynamicResourceBase {
public:
    chainsaw::TimelineEventDynamicResourceFolder* _FolderResource_k__BackingField; // 0x10
    chainsaw::TimelineEventDynamicResourceTimelineFsm* _TimelineFsmResource_k__BackingField; // 0x18
    chainsaw::TimelineEventDynamicResourceWwiseList* _WwiseListResource_k__BackingField; // 0x20
    chainsaw::TimelineEventDynamicResourceTextController* _TextControllerResource_k__BackingField; // 0x28
    chainsaw::TimelineEventDynamicResourceNotification* _NotificationResource_k__BackingField; // 0x30
    chainsaw::TimelineEventDynamicResourceBindItemList* _BindItemListResource_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
