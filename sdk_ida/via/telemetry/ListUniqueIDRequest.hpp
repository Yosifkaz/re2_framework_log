#pragma once
#include ".\AsyncRequest.hpp"
#pragma pack(push, 1)
class via::telemetry::ListUniqueIDRequest : public via::telemetry::AsyncRequest {
    char pad_40[0x10];
}; // Size: 0x50
#pragma pack(pop)
