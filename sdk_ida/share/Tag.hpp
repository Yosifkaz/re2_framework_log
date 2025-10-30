#pragma once
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class share::Tag : public via::clr::ManagedObject {
public:
    class List__ {
    }; // Size: 0x0

    class Bit__ {
    }; // Size: 0x0

    class List : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Bit : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
