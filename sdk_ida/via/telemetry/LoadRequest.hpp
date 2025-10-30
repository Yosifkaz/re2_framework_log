#pragma once
#include ".\AsyncRequest.hpp"
#pragma pack(push, 1)
class via::telemetry::LoadRequest : public via::telemetry::AsyncRequest {
    char pad_40[0x40];
}; // Size: 0x80
#pragma pack(pop)
