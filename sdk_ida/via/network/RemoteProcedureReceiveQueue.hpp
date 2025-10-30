#pragma once
#include ".\RemoteProcedureBase.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::network::RemoteProcedureReceiveQueue : public via::network::RemoteProcedureBase {
public:
    class DeliverResult__ {
    }; // Size: 0x0

    class DeliverResult : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_d8[0x490];
}; // Size: 0x568
#pragma pack(pop)
