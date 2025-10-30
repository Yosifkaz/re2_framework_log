#pragma once
#include "clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class via::detail_bitset : public via::clr::ManagedObject {
public:
    class BIT_IMPL__ {
    }; // Size: 0x0

    class BIT_IMPL : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
