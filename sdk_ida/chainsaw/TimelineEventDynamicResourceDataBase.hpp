#pragma once
#include ".\AppEventUserDataBase.hpp"
#pragma pack(push, 1)
class chainsaw::TimelineEventDynamicResourceDataBase : public chainsaw::AppEventUserDataBase {
public:
    int32_t _EventID; // 0x20
}; // Size: 0x24
#pragma pack(pop)
