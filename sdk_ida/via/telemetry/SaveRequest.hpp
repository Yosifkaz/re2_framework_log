#pragma once
#include ".\AsyncRequest.hpp"
#pragma pack(push, 1)
class via::telemetry::SaveRequest : public via::telemetry::AsyncRequest {
    char pad_40[0x48];
}; // Size: 0x88
#pragma pack(pop)
