#pragma once
#include ".\RemoteProcedureBase.hpp"
#pragma pack(push, 1)
class via::network::MatchesPsn : public via::network::RemoteProcedureBase {
    char pad_d8[0x70];
}; // Size: 0x148
#pragma pack(pop)
