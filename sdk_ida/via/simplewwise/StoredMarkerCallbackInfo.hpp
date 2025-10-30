#pragma once
#include ".\StoredEventCallbackInfo.hpp"
#pragma pack(push, 1)
class via::simplewwise::StoredMarkerCallbackInfo : public via::simplewwise::StoredEventCallbackInfo {
    char pad_20[0x10];
}; // Size: 0x30
#pragma pack(pop)
