#pragma once
#include ".\ServiceBase.hpp"
#pragma pack(push, 1)
class via::network::StorageBase : public via::network::ServiceBase {
    char pad_50[0x90];
}; // Size: 0xe0
#pragma pack(pop)
