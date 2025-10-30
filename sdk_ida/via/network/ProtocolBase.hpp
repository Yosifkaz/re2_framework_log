#pragma once
#include ".\ServiceBase.hpp"
#pragma pack(push, 1)
class via::network::ProtocolBase : public via::network::ServiceBase {
    char pad_50[0x20];
}; // Size: 0x70
#pragma pack(pop)
