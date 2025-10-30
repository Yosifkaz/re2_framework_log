#pragma once
#include ".\AppBehaviorBase.hpp"
class via::motion::MotionResourceHolder;
#pragma pack(push, 1)
class chainsaw::EventMotionHolder : public chainsaw::AppBehaviorBase {
public:
    via::motion::MotionResourceHolder* _EventMotion; // 0x50
}; // Size: 0x58
#pragma pack(pop)
