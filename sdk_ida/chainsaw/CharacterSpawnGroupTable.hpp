#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::CharacterSpawnGroupTable : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        System::String* Uri; // 0x10
        int32_t Group; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class Data__ {
    }; // Size: 0x0

    chainsaw::CharacterSpawnGroupTable::Data__* Datas; // 0x20
}; // Size: 0x28
#pragma pack(pop)
