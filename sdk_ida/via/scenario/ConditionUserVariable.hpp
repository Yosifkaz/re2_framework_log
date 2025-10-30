#pragma once
#include ".\ScenarioCondition.hpp"
#pragma pack(push, 1)
class via::scenario::ConditionUserVariable : public via::scenario::ScenarioCondition {
    char pad_10[0x10];
}; // Size: 0x20
#pragma pack(pop)
