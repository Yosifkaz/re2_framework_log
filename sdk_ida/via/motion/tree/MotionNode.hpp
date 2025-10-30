#pragma once
#include ".\LeafNode.hpp"
#pragma pack(push, 1)
class via::motion::tree::MotionNode : public via::motion::tree::LeafNode {
    char pad_38[0xa8];
}; // Size: 0xe0
#pragma pack(pop)
