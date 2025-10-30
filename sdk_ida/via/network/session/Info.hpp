#pragma once
#include "..\..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::network::session::Info : public via::clr::ManagedObject {
    char pad_10[0x2a0];
}; // Size: 0x2b0
#pragma pack(pop)
