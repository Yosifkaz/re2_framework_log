#pragma once
#include ".\CollisionEventArgs.hpp"
#pragma pack(push, 1)
class via::dynamics::ContactEventArgs : public via::dynamics::CollisionEventArgs {
    char pad_b0[0x10];
}; // Size: 0xc0
#pragma pack(pop)
