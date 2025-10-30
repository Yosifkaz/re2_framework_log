#pragma once
#include ".\InnerNodeDynamic.hpp"
#pragma pack(push, 1)
class via::motion::tree::BaseMultipleLayerNode : public via::motion::tree::InnerNodeDynamic {
    char pad_48[0x58];
}; // Size: 0xa0
#pragma pack(pop)
