#pragma once
#include "..\..\clr\ManagedObject.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::network::native::StadiaStatsValue : public via::clr::ManagedObject {
public:
    class ValueType__ {
    }; // Size: 0x0

    class ValueType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x20];
}; // Size: 0x30
#pragma pack(pop)
