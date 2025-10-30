#pragma once
#include ".\HubRefLeafNode.hpp"
#pragma pack(push, 1)
class via::userdata::VariableReferenceNode : public via::userdata::HubRefLeafNode {
    char pad_18[0x18];
}; // Size: 0x30
#pragma pack(pop)
