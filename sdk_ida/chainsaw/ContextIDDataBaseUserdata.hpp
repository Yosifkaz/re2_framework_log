#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class chainsaw::Guid2ContextIDMappingTableUserdata;
#pragma pack(push, 1)
class chainsaw::ContextIDDataBaseUserdata : public chainsaw::AppUserdataBase {
public:
    class AccountHash2UserIndex__ {
    }; // Size: 0x0

    class AccountHash2UserIndex : public chainsaw::AppObjectBase {
    public:
        System::String* _Name; // 0x10
        uint32_t _Hash; // 0x18
        int32_t _UserIndex; // 0x1c
        chainsaw::Guid2ContextIDMappingTableUserdata* _Guid2ContextIDMappingTableUserdata; // 0x20
    }; // Size: 0x28

    class __c {
    }; // Size: 0x0

    chainsaw::ContextIDDataBaseUserdata::AccountHash2UserIndex__* _AccountHash2UserIndex; // 0x20
}; // Size: 0x28
#pragma pack(pop)
