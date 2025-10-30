#pragma once
#include ".\StoredEventCallbackInfo.hpp"
#pragma pack(push, 1)
class via::simplewwise::StoredMusicSyncCallbackInfo : public via::simplewwise::StoredEventCallbackInfo {
    char pad_20[0xc0];
}; // Size: 0xe0
#pragma pack(pop)
