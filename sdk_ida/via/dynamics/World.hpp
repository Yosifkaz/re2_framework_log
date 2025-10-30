#pragma once
#include "..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::dynamics::World : public via::clr::ManagedObject {
    char pad_10[0x50a0];
}; // Size: 0x50b0
#pragma pack(pop)
