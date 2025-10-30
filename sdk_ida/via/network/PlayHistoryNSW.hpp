#pragma once
#include ".\RemoteProcedureBase.hpp"
#pragma pack(push, 1)
class via::network::PlayHistoryNSW : public via::network::RemoteProcedureBase {
    char pad_d8[0xd0];
}; // Size: 0x1a8
#pragma pack(pop)
