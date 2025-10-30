#pragma once
#include "..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::physics::Collidable : public via::clr::ManagedObject {
    char pad_10[0x68];
}; // Size: 0x78
#pragma pack(pop)
