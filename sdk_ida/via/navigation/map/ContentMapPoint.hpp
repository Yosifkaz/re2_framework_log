#pragma once
#include ".\NodeContent.hpp"
#pragma pack(push, 1)
class via::navigation::map::ContentMapPoint : public via::navigation::map::NodeContent {
    char pad_8[0x28];
}; // Size: 0x30
#pragma pack(pop)
