#pragma once
#include "..\Entry.hpp"
#pragma pack(push, 1)
class via::storage::StorageEntry : public via::Entry {
    char pad_8[0x118];
}; // Size: 0x120
#pragma pack(pop)
