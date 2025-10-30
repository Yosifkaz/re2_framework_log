#pragma once
#include "..\..\System\Attribute.hpp"
#include "..\..\System\Enum.hpp"
#pragma pack(push, 1)
class via::attribute::RemoteFieldAttribute : public System::Attribute {
public:
    class SyncMode__ {
    }; // Size: 0x0

    class SyncMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _FieldSyncMode_k__BackingField; // 0x10
}; // Size: 0x14
#pragma pack(pop)
