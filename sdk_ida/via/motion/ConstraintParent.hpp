#pragma once
#include ".\Constraint.hpp"
#pragma pack(push, 1)
class via::motion::ConstraintParent : public via::motion::Constraint {
    char pad_40[0xb0];
}; // Size: 0xf0
#pragma pack(pop)
