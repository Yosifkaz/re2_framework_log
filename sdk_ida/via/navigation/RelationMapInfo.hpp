#pragma once
#include "..\..\System\Enum.hpp"
#include "..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::navigation::RelationMapInfo : public via::clr::ManagedObject {
public:
    class Operation__ {
    }; // Size: 0x0

    class Attribute__ {
    }; // Size: 0x0

    class Operation : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class Attribute : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x50];
}; // Size: 0x60
#pragma pack(pop)
