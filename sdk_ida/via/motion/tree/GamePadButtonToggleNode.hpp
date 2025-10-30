#pragma once
#include ".\BaseGamePadButtonNode.hpp"
#pragma pack(push, 1)
class via::motion::tree::GamePadButtonToggleNode : public via::motion::tree::BaseGamePadButtonNode {
    char pad_28[0x8];
}; // Size: 0x30
#pragma pack(pop)
