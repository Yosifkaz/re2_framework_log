#pragma once
#include "..\Entry.hpp"
#pragma pack(push, 1)
class via::telemetry::TelemetryEntry : public via::Entry {
    char pad_8[0x8];
}; // Size: 0x10
#pragma pack(pop)
