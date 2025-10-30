#pragma once
#include ".\ServiceBase.hpp"
#pragma pack(push, 1)
class via::network::IdConverterBase : public via::network::ServiceBase {
    char pad_50[0x30];
}; // Size: 0x80
#pragma pack(pop)
