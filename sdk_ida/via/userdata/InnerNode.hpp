#pragma once
#include ".\BaseNode.hpp"
#pragma pack(push, 1)
class via::userdata::InnerNode : public via::userdata::BaseNode {
    char pad_10[0x10];
}; // Size: 0x20
#pragma pack(pop)
