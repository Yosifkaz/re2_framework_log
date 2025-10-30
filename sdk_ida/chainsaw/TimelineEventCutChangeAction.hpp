#pragma once
#include ".\TimelineEventCutChangeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::TimelineEventCutChangeAction : public chainsaw::TimelineEventCutChangeActionBase {
public:
    bool _IsIgnoreRenderOutput; // 0x51
}; // Size: 0x52
#pragma pack(pop)
