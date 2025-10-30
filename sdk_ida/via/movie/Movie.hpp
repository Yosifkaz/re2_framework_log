#pragma once
#include "..\Component.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::movie::Movie : public via::Component {
public:
    class PlayState__ {
    }; // Size: 0x0

    class CosmeticState__ {
    }; // Size: 0x0

    class LoadResourceState__ {
    }; // Size: 0x0

    class JumpToTimeAlignment__ {
    }; // Size: 0x0

    class JumpToTimeOption__ {
    }; // Size: 0x0

    class JumpToTimeAlignment : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class JumpToTimeOption : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CosmeticState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class PlayState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class LoadResourceState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0x4e30];
}; // Size: 0x4e60
#pragma pack(pop)
