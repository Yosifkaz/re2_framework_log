#pragma once
#include "clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::UserInfoBase : public via::clr::ManagedObject {
    char pad_10[0x138];
}; // Size: 0x148
#pragma pack(pop)
