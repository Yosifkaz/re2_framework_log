#pragma once
#include "..\clr\ManagedObject.hpp"
#pragma pack(push, 1)
class via::telemetry::Request : public via::clr::ManagedObject {
    char pad_10[0x28];
}; // Size: 0x38
#pragma pack(pop)
