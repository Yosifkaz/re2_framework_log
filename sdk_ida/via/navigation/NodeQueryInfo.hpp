#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::navigation::NodeQueryInfo : public via::clr::ManagedObject {
public:
    class RegionType__ {
    }; // Size: 0x0

    class RegionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x140];
}; // Size: 0x150
#pragma pack(pop)
