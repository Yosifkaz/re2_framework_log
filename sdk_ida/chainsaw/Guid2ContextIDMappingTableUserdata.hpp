#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::Guid2ContextIDTableUserdata;
#pragma pack(push, 1)
class chainsaw::Guid2ContextIDMappingTableUserdata : public chainsaw::AppUserdataBase {
public:
    class Guid2ContextIDMappingTable : public chainsaw::AppObjectBase {
    public:
        int8_t _Category; // 0x10
        char pad_11[0x7];
        chainsaw::Guid2ContextIDTableUserdata* _Guid2ContextIDTableUserdata; // 0x18
    }; // Size: 0x20

    class Guid2ContextIDMappingTable__ {
    }; // Size: 0x0

    chainsaw::Guid2ContextIDMappingTableUserdata::Guid2ContextIDMappingTable__* _Guid2ContextIDTable; // 0x20
}; // Size: 0x28
#pragma pack(pop)
