#pragma once
#include ".\RemoteProcedureBase.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::network::AutoMasterBase : public via::network::RemoteProcedureBase {
public:
    class Mode__ {
    }; // Size: 0x0

    class Mode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_d8[0x58];
}; // Size: 0x130
#pragma pack(pop)
