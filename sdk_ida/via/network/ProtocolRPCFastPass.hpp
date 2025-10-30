#pragma once
#include ".\ProtocolBase.hpp"
#pragma pack(push, 1)
class via::network::ProtocolRPCFastPass : public via::network::ProtocolBase {
    char pad_70[0x8];
}; // Size: 0x78
#pragma pack(pop)
