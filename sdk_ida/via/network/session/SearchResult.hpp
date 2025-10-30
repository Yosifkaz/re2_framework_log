#pragma once
#include "..\..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::network::session::SearchResult : public via::clr::ManagedObject {
    char pad_10[0x90];
}; // Size: 0xa0
#pragma pack(pop)
