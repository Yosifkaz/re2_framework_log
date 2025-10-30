#pragma once
#include "..\..\System\Enum.hpp"
#include "..\Object.hpp"
#include "..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::telemetry::TelemetryManager : public via::Object {
public:
    class EventArg : public via::clr::ManagedObject {
        char pad_10[0x8];
    }; // Size: 0x18

    class EventType__ {
    }; // Size: 0x0

    class EventType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_8[0x710];
}; // Size: 0x718
#pragma pack(pop)
