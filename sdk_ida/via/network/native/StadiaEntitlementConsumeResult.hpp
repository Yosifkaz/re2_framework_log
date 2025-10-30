#pragma once
#include "..\..\clr\ManagedObject.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::network::native::StadiaEntitlementConsumeResult : public via::clr::ManagedObject {
public:
    class ConsumeError__ {
    }; // Size: 0x0

    class ConsumeError : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x18];
}; // Size: 0x28
#pragma pack(pop)
