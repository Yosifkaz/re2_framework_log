#pragma once
#include "..\..\clr\ManagedObject.hpp"
#include "..\..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::network::native::MacAppStoreTransactionEvent : public via::clr::ManagedObject {
public:
    class EventType__ {
    }; // Size: 0x0

    class EventType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_10[0x28];
}; // Size: 0x38
#pragma pack(pop)
