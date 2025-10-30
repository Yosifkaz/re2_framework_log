#pragma once
#include ".\NodeContent.hpp"
#pragma pack(push, 1)
class via::navigation::map::ContentMapAABB : public via::navigation::map::NodeContent {
    char pad_8[0xd8];
}; // Size: 0xe0
#pragma pack(pop)
