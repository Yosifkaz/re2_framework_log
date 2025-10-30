#pragma once
#include ".\AppEventObjectBase.hpp"
class chainsaw::TimelineEventCutChangeNotificationBase;
#pragma pack(push, 1)
class chainsaw::TimelineEventDynamicResourceNotification : public chainsaw::AppEventObjectBase {
public:
    chainsaw::TimelineEventCutChangeNotificationBase* _Value_k__BackingField; // 0x10
}; // Size: 0x18
#pragma pack(pop)
