#pragma once
#include ".\LeafNode.hpp"
#pragma pack(push, 1)
class via::userdata::HubRefLeafNode : public via::userdata::LeafNode {
    char pad_10[0x8];
}; // Size: 0x18
#pragma pack(pop)
