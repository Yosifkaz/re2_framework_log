#pragma once
#include ".\AppBehaviorBase.hpp"
class via::physics::Colliders;
#pragma pack(push, 1)
class chainsaw::SleepColliders : public chainsaw::AppBehaviorBase {
public:
    bool _NeedIngame; // 0x50
    char pad_51[0x7];
    via::physics::Colliders* _Cols; // 0x58
}; // Size: 0x60
#pragma pack(pop)
