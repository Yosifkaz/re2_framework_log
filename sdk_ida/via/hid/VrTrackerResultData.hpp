#pragma once
#include "..\..\System\Enum.hpp"
#include "..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::hid::VrTrackerResultData : public via::clr::ManagedObject {
public:
    class Status__ {
    }; // Size: 0x0

    class ProjectionQuality__ {
    }; // Size: 0x0

    class Validation__ {
    }; // Size: 0x0

    class RearStatus__ {
    }; // Size: 0x0

    class Status : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RearStatus : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ProjectionQuality : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Validation : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0xb0];
}; // Size: 0xc0
#pragma pack(pop)
