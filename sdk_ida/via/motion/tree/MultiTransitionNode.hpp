#pragma once
#include ".\TransitionNode.hpp"
#pragma pack(push, 1)
class via::motion::tree::MultiTransitionNode : public via::motion::tree::TransitionNode {
    char pad_100[0x100];
}; // Size: 0x200
#pragma pack(pop)
