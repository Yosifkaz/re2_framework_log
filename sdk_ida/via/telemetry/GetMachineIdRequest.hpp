#pragma once
#include ".\AsyncRequest.hpp"
#pragma pack(push, 1)
class via::telemetry::GetMachineIdRequest : public via::telemetry::AsyncRequest {
    char pad_40[0x20];
}; // Size: 0x60
#pragma pack(pop)
