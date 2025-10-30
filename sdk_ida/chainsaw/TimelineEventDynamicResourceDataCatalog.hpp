#pragma once
#include ".\AppEventUserDataBase.hpp"
class chainsaw::TimelineEventDynamicResourceData__;
#pragma pack(push, 1)
class chainsaw::TimelineEventDynamicResourceDataCatalog : public chainsaw::AppEventUserDataBase {
public:
    chainsaw::TimelineEventDynamicResourceData__* _ResourceArray; // 0x20
}; // Size: 0x28
#pragma pack(pop)
