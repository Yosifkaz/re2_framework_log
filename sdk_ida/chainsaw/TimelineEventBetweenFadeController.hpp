#pragma once
#include ".\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::TimelineEventBetweenFadeController : public chainsaw::AppBehaviorBase {
public:
    int32_t _PrevID; // 0x50
    int32_t _NextID; // 0x54
    bool _IsFaded; // 0x58
    char pad_59[0x3];
}; // Size: 0x5c
#pragma pack(pop)
