#pragma once
#include "..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::navigation::NavigationInfo : public via::clr::ManagedObject {
    char pad_10[0x60];
}; // Size: 0x70
#pragma pack(pop)
