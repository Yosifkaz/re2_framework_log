#pragma once
#include "..\Entry.hpp"
#pragma pack(push, 1)
class via::behaviortree::BehaviorTreeEntry : public via::Entry {
    char pad_8[0x30];
}; // Size: 0x38
#pragma pack(pop)
