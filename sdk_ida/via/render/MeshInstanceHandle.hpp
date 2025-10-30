#pragma once
#include "..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::render::MeshInstanceHandle : public via::clr::ManagedObject {
    char pad_10[0x100];
}; // Size: 0x110
#pragma pack(pop)
