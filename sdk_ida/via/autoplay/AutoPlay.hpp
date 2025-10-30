#pragma once
#include "..\Component.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::autoplay::AutoPlay : public via::Component {
public:
    class AutoPlayStatus__ {
    }; // Size: 0x0

    class PadEnterType__ {
    }; // Size: 0x0

    class PadEnterType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AutoPlayStatus : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0xe8];
}; // Size: 0x118
#pragma pack(pop)
