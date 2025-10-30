#pragma once
#include "native\NpPresenceStatus.hpp"
#include "..\Object.hpp"
#pragma pack(push, 1)
class via::network::Native : public via::Object {
public:
    class NpPresenceStatus : public via::network::native::NpPresenceStatus {
    }; // Size: 0x220

    char pad_8[0x20];
}; // Size: 0x28
#pragma pack(pop)
