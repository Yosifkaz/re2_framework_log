#pragma once
#include "..\..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::network::storage::Info : public via::clr::ManagedObject {
    char pad_10[0x208];
}; // Size: 0x218
#pragma pack(pop)
