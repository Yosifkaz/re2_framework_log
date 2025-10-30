#pragma once
#include ".\RemoteProcedureBase.hpp"
#pragma pack(push, 1)
class via::network::MultiplayCheckerPsn : public via::network::RemoteProcedureBase {
    char pad_d8[0xe8];
}; // Size: 0x1c0
#pragma pack(pop)
