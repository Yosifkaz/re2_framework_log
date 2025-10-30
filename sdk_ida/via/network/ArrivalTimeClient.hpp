#pragma once
#include "..\Component.hpp"
#include "..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::network::ArrivalTimeClient : public via::Component {
public:
    class Payload : public via::clr::ManagedObject {
        char pad_10[0x10];
    }; // Size: 0x20

    class Payload__ {
    }; // Size: 0x0

    class Payload____ {
    }; // Size: 0x0

    class Slot : public via::clr::ManagedObject {
        char pad_10[0x30];
    }; // Size: 0x40

    class Slot__ {
    }; // Size: 0x0

    char pad_30[0x70];
}; // Size: 0xa0
#pragma pack(pop)
