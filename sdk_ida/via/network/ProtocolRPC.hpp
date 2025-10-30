#pragma once
#include ".\ProtocolBase.hpp"
#pragma pack(push, 1)
class via::network::ProtocolRPC : public via::network::ProtocolBase {
    char pad_70[0x28];
}; // Size: 0x98
#pragma pack(pop)
