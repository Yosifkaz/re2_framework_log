#pragma once
#include ".\ServiceBase.hpp"
#pragma pack(push, 1)
class via::network::InvitationBase : public via::network::ServiceBase {
    char pad_50[0x40];
}; // Size: 0x90
#pragma pack(pop)
