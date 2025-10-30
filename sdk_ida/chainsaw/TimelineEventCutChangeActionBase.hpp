#pragma once
#include ".\AppEventBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::TimelineEventCutChangeActionBase : public chainsaw::AppEventBehaviorBase {
public:
    bool _Request; // 0x50
}; // Size: 0x51
#pragma pack(pop)
