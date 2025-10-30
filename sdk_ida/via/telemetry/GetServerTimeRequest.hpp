#pragma once
#include ".\AsyncRequest.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::telemetry::GetServerTimeRequest : public via::telemetry::AsyncRequest {
public:
    class DateTimeFormat__ {
    }; // Size: 0x0

    class DateTimeFormat : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_40[0x20];
}; // Size: 0x60
#pragma pack(pop)
