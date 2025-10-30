#pragma once
#include "..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::dynamics::RayCastResult : public via::clr::ManagedObject {
    char pad_10[0xa60];
}; // Size: 0xa70
#pragma pack(pop)
