#pragma once
#include ".\ParamNode.hpp"
#pragma pack(push, 1)
class via::motion::tree::AbsNode : public via::motion::tree::ParamNode {
    char pad_20[0x10];
}; // Size: 0x30
#pragma pack(pop)
