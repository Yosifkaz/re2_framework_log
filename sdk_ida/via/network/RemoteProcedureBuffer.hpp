#pragma once
#include ".\RemoteProcedureBase.hpp"
#pragma pack(push, 1)
class via::network::RemoteProcedureBuffer : public via::network::RemoteProcedureBase {
    char pad_d8[0x40];
}; // Size: 0x118
#pragma pack(pop)
