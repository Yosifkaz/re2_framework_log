#pragma once
#include "..\share\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::RigidBodyManagerBehavior : public share::AppBehaviorBase {
public:
    int32_t Limit; // 0x50
}; // Size: 0x54
#pragma pack(pop)
