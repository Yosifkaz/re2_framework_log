#pragma once
#include ".\ContextBase.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::network::ContextNpln : public via::network::ContextBase {
public:
    class UserType__ {
    }; // Size: 0x0

    class UserType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x88
#pragma pack(pop)
