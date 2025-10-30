#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::TimelineEventMotionUserData;
#pragma pack(push, 1)
class chainsaw::TimelineEventMotionSettings : public chainsaw::AppBehaviorBase {
public:
    chainsaw::TimelineEventMotionUserData* _UserData; // 0x50
}; // Size: 0x58
#pragma pack(pop)
