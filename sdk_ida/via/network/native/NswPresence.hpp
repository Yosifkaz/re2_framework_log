#pragma once
#include "..\..\clr\ManagedObject.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::network::native::NswPresence : public via::clr::ManagedObject {
public:
    class Status__ {
    }; // Size: 0x0

    class Status : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x128];
}; // Size: 0x138
#pragma pack(pop)
