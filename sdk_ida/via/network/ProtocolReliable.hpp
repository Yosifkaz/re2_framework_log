#pragma once
#include ".\ProtocolBase.hpp"
#pragma pack(push, 1)
class via::network::ProtocolReliable : public via::network::ProtocolBase {
    char pad_70[0x10];
}; // Size: 0x80
#pragma pack(pop)
