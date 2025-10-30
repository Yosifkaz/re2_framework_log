#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::Guid2ContextIDTableUserdata : public chainsaw::AppUserdataBase {
public:
    class Guid2ContextID : public chainsaw::AppObjectBase {
    public:
        System::String* _Guid; // 0x10
        chainsaw::ContextID* _ContextID; // 0x18
    }; // Size: 0x20

    class Guid2ContextID__ {
    }; // Size: 0x0

    int32_t _NextIndex; // 0x20
    char pad_24[0x4];
    chainsaw::Guid2ContextIDTableUserdata::Guid2ContextID__* _Guid2ContextIDTable; // 0x28
}; // Size: 0x30
#pragma pack(pop)
