#pragma once
#include ".\AppEventBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::TimelineEventCutChangeNotificationBase : public chainsaw::AppEventBehaviorBase {
public:
    int32_t EventIDNum; // 0x50
    int32_t FlowNum; // 0x54
    int32_t MaxCutCount; // 0x58
    int32_t _CutCount; // 0x5c
    bool _IsSkip; // 0x60
    bool _IsOnCutEndBeforeOnCutChange; // 0x61
    char pad_62[0x2];
}; // Size: 0x64
#pragma pack(pop)
