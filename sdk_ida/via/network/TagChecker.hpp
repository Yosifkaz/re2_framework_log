#pragma once
#include ".\RemoteProcedureBase.hpp"
#pragma pack(push, 1)
class via::network::TagChecker : public via::network::RemoteProcedureBase {
    char pad_d8[0x720];
}; // Size: 0x7f8
#pragma pack(pop)
