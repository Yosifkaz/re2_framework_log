#pragma once
#include "..\..\Object.hpp"
#pragma pack(push, 1)
class via::navigation::map::ExtendGraph : public via::Object {
public:
    class Bank : public via::Object {
        char pad_8[0x968];
    }; // Size: 0x970

    char pad_8[0xf0];
}; // Size: 0xf8
#pragma pack(pop)
