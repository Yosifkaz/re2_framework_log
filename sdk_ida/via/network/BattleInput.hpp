#pragma once
#include "..\..\System\Enum.hpp"
#include ".\RemoteProcedureBase.hpp"
#pragma pack(push, 1)
class via::network::BattleInput : public via::network::RemoteProcedureBase {
public:
    class Error__ {
    }; // Size: 0x0

    class Error : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_d8[0x2028];
}; // Size: 0x2100
#pragma pack(pop)
