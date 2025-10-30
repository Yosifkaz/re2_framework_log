#pragma once
#include ".\InnerNode.hpp"
#pragma pack(push, 1)
class via::userdata::MultiLogicNode : public via::userdata::InnerNode {
    char pad_20[0x10];
}; // Size: 0x30
#pragma pack(pop)
