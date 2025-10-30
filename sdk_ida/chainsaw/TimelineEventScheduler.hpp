#pragma once
#include ".\AppEventBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::TimelineEventScheduler : public chainsaw::AppEventBehaviorBase {
public:
    int32_t _IDNumber; // 0x50
    int32_t _ID; // 0x54
}; // Size: 0x58
#pragma pack(pop)
