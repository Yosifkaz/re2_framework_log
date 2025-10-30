#pragma once
#include ".\ParamNode.hpp"
#pragma pack(push, 1)
class via::motion::tree::BaseGamePadButtonNode : public via::motion::tree::ParamNode {
    char pad_20[0x8];
}; // Size: 0x28
#pragma pack(pop)
