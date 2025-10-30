#pragma once
#include ".\ProtocolBase.hpp"
#pragma pack(push, 1)
class via::network::ProtocolBroadcast : public via::network::ProtocolBase {
    char pad_70[0x68];
}; // Size: 0xd8
#pragma pack(pop)
