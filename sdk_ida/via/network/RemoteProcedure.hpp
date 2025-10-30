#pragma once
#include ".\RemoteProcedureBase.hpp"
#pragma pack(push, 1)
class via::network::RemoteProcedure : public via::network::RemoteProcedureBase {
    char pad_d8[0x58];
}; // Size: 0x130
#pragma pack(pop)
