#pragma once
#include ".\OctreeItem.hpp"
#pragma pack(push, 1)
class via::octree::OctreeItemOBB : public via::octree::OctreeItem {
    char pad_38[0x58];
}; // Size: 0x90
#pragma pack(pop)
