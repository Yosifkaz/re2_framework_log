#pragma once
#include "..\..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::network::remote_procedure::TrafficInfo : public via::clr::ManagedObject {
    char pad_10[0xd8];
}; // Size: 0xe8
#pragma pack(pop)
