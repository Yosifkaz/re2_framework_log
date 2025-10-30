#pragma once
#include "..\System\Guid.hpp"
#include ".\AppBehaviorBase.hpp"
class via::motion::TreeLayer;
#pragma pack(push, 1)
class chainsaw::TimelineEventAfterMotionWatcher : public chainsaw::AppBehaviorBase {
public:
    via::motion::TreeLayer* _Layer; // 0x50
    System::Guid _Flag; // 0x58
}; // Size: 0x78
#pragma pack(pop)
