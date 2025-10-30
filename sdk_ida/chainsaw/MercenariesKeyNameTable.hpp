#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::MercenariesKeyNameTable : public chainsaw::AppUserdataBase {
public:
    class KeyNameElement : public chainsaw::AppObjectBase {
    public:
        System::String* _KeyName; // 0x10
        uint32_t _KeyNameHash; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class KeyNameElement__ {
    }; // Size: 0x0

    chainsaw::MercenariesKeyNameTable::KeyNameElement__* KeyNameTable; // 0x20
}; // Size: 0x28
#pragma pack(pop)
