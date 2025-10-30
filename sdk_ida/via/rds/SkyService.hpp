#pragma once
#include "..\..\System\Enum.hpp"
#include "..\Object.hpp"
#pragma pack(push, 1)
class via::rds::SkyService : public via::Object {
public:
    class SkyType__ {
    }; // Size: 0x0

    class SkyType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x8
#pragma pack(pop)
