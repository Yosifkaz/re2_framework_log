#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::network::MatchmakingHopper : public via::clr::ManagedObject {
public:
    class Option__ {
    }; // Size: 0x0

    class Option : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x50];
}; // Size: 0x60
#pragma pack(pop)
