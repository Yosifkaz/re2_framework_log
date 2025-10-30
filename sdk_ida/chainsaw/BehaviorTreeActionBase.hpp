#pragma once
#include "..\via\behaviortree\Action.hpp"
#pragma pack(push, 1)
class chainsaw::BehaviorTreeActionBase : public via::behaviortree::Action {
    char pad_18[0x8];
}; // Size: 0x20
#pragma pack(pop)
