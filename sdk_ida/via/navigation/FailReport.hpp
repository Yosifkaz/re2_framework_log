#pragma once
#include "..\..\System\Enum.hpp"
#include "..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::navigation::FailReport : public via::clr::ManagedObject {
public:
    class FailAttribute__ {
    }; // Size: 0x0

    class FailLevel__ {
    }; // Size: 0x0

    class FailLevel : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class FailAttribute : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x40];
}; // Size: 0x50
#pragma pack(pop)
