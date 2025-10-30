#pragma once
#include "..\clr\ManagedObject.hpp"
#include "..\Object.hpp"
#pragma pack(push, 1)
class via::simplewwise::Driver : public via::Object {
public:
    class AuxSendInfo : public via::clr::ManagedObject {
        char pad_10[0x8];
    }; // Size: 0x18

    class AuxSendInfo__ {
    }; // Size: 0x0

    class EventInfo : public via::clr::ManagedObject {
        char pad_10[0x30];
    }; // Size: 0x40

    class EventInfo__ {
    }; // Size: 0x0

    class GameParameterInfo : public via::clr::ManagedObject {
        char pad_10[0x8];
    }; // Size: 0x18

    class GameParameterInfo__ {
    }; // Size: 0x0

    class SwitchInfo : public via::clr::ManagedObject {
        char pad_10[0x10];
    }; // Size: 0x20

    class SwitchInfo__ {
    }; // Size: 0x0

    class GameObjectInfo : public via::clr::ManagedObject {
        char pad_10[0x40];
    }; // Size: 0x50

    class GameObjectInfo__ {
    }; // Size: 0x0

    class StateMonitorInfo : public via::clr::ManagedObject {
        char pad_10[0x10];
    }; // Size: 0x20

    char pad_8[0x1418];
}; // Size: 0x1420
#pragma pack(pop)
