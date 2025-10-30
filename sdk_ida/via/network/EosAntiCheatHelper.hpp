#pragma once
#include ".\RemoteProcedureBase.hpp"
#pragma pack(push, 1)
class via::network::EosAntiCheatHelper : public via::network::RemoteProcedureBase {
    char pad_d8[0xf0];
}; // Size: 0x1c8
#pragma pack(pop)
