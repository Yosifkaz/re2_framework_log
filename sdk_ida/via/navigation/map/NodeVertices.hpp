#pragma once
#include "..\..\clr\ManagedObject.hpp"
class via::vec3__;
#pragma pack(push, 1)
class via::navigation::map::NodeVertices : public via::clr::ManagedObject {
public:
    int32_t Type; // 0x10
    char pad_14[0x4];
    via::vec3__* Vertices; // 0x18
}; // Size: 0x20
#pragma pack(pop)
