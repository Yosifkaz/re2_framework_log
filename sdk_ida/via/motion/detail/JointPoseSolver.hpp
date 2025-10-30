#pragma once
#include ".\MotionSolverBase.hpp"
#pragma pack(push, 1)
class via::motion::detail::JointPoseSolver : public via::motion::detail::MotionSolverBase {
    char pad_78[0x28];
}; // Size: 0xa0
#pragma pack(pop)
