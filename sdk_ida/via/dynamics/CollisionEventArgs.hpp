#pragma once
#include "..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::dynamics::CollisionEventArgs : public via::clr::ManagedObject {
    char pad_10[0xa0];
}; // Size: 0xb0
#pragma pack(pop)
