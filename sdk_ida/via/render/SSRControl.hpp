#pragma once
#include "..\..\System\Enum.hpp"
#include "..\Component.hpp"
#pragma pack(push, 1)
class via::render::SSRControl : public via::Component {
public:
    class SSRControlType__ {
    }; // Size: 0x0

    class SSRResolvePointNum__ {
    }; // Size: 0x0

    class SSRControlType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SSRResolvePointNum : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_30[0x40];
}; // Size: 0x70
#pragma pack(pop)
