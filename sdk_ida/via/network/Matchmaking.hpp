#pragma once
#include "..\Component.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::network::Matchmaking : public via::Component {
public:
    class Phase__ {
    }; // Size: 0x0

    class Option__ {
    }; // Size: 0x0

    class Option : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0x288];
}; // Size: 0x2b8
#pragma pack(pop)
