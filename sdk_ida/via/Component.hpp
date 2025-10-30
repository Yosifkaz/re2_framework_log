#pragma once
#include "..\System\Enum.hpp"
#include "clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::Component : public via::clr::ManagedObject {
public:
    class TypeFlag__ {
    }; // Size: 0x0

    class TypeFlag : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x20];
}; // Size: 0x30
#pragma pack(pop)
