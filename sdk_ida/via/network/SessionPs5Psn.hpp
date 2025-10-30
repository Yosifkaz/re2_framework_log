#pragma once
#include "..\..\System\Enum.hpp"
#include ".\SessionBase.hpp"
#pragma pack(push, 1)
class via::network::SessionPs5Psn : public via::network::SessionBase {
public:
    class JoinableUserType__ {
    }; // Size: 0x0

    class InvitableUserType__ {
    }; // Size: 0x0

    class InvitableUserType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class JoinableUserType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x188
#pragma pack(pop)
