#pragma once
#include "..\via\behaviortree\TransitionEvent.hpp"
#pragma pack(push, 1)
class chainsaw::BehaviorTreeTransitionEventBase : public via::behaviortree::TransitionEvent {
    char pad_18[0x8];
}; // Size: 0x20
#pragma pack(pop)
