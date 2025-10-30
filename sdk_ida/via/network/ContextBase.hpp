#pragma once
#include ".\ServiceBase.hpp"
#pragma pack(push, 1)
class via::network::ContextBase : public via::network::ServiceBase {
    char pad_50[0x38];
}; // Size: 0x88
#pragma pack(pop)
