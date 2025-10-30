#pragma once
#include ".\BehaviorTree.hpp"
#pragma pack(push, 1)
class via::behaviortree::ManualBehaviorTree : public via::behaviortree::BehaviorTree {
    char pad_d8[0x10];
}; // Size: 0xe8
#pragma pack(pop)
