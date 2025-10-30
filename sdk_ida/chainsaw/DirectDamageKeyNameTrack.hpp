#pragma once
#include ".\DirectDamageTrack.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::DirectDamageKeyNameTrack : public chainsaw::DirectDamageTrack {
public:
    char pad_15[0x3];
    System::String* _KeyName; // 0x18
    uint32_t _KeyNameHash; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)
