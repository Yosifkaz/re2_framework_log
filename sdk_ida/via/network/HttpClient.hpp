#pragma once
#include ".\ServiceBase.hpp"
#pragma pack(push, 1)
class via::network::HttpClient : public via::network::ServiceBase {
    char pad_50[0x70];
}; // Size: 0xc0
#pragma pack(pop)
