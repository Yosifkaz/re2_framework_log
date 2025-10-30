#pragma once
#include "..\..\clr\ManagedObject.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::network::native::StadiaEntitlementInfo : public via::clr::ManagedObject {
public:
    class ItemType__ {
    }; // Size: 0x0

    class ItemType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x20];
}; // Size: 0x30
#pragma pack(pop)
