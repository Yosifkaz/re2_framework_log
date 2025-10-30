#pragma once
#include ".\AppBehaviorBase.hpp"
class via::motion::MotionFsm2ResourceHolder;
#pragma pack(push, 1)
class chainsaw::TimelineEventMotionManagerBehavior : public chainsaw::AppBehaviorBase {
public:
    via::motion::MotionFsm2ResourceHolder* _Fsm; // 0x50
}; // Size: 0x58
#pragma pack(pop)
