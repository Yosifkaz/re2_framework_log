#pragma once
#include ".\AppEventContextBase.hpp"
#include "..\System\Enum.hpp"
class share::SceneFolderController;
class chainsaw::TimelineEventResource;
class via::timeline::TimelineFsm2;
class chainsaw::TimelineEventResourceCollection;
#pragma pack(push, 1)
class chainsaw::TimelineEventContext : public chainsaw::AppEventContextBase {
public:
    class Status__ {
    }; // Size: 0x0

    class Status : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::TimelineEventResource* _Resource_k__BackingField; // 0x30
    int32_t _RequestedStatus_k__BackingField; // 0x38
    int32_t _CurrentStatus_k__BackingField; // 0x3c
    via::timeline::TimelineFsm2* _TimelineFsm; // 0x40
    share::SceneFolderController* _EventFolderController; // 0x48
    share::SceneFolderController* _FlowFolderController; // 0x50
    bool _Initialized; // 0x58
    char pad_59[0x7];
    chainsaw::TimelineEventResourceCollection* _ResourceCollection; // 0x60
}; // Size: 0x68
#pragma pack(pop)
