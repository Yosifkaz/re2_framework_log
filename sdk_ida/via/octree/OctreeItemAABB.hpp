#pragma once
#include ".\OctreeItem.hpp"
#pragma pack(push, 1)
class via::octree::OctreeItemAABB : public via::octree::OctreeItem {
    char pad_38[0x28];
}; // Size: 0x60
#pragma pack(pop)
