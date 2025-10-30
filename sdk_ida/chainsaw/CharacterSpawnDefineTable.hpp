#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class System::String__;
#pragma pack(push, 1)
class chainsaw::CharacterSpawnDefineTable : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        System::String* DefineName; // 0x10
        System::String__* FolderPath; // 0x18
    }; // Size: 0x20

    class Data__ {
    }; // Size: 0x0

    chainsaw::CharacterSpawnDefineTable::Data__* Datas; // 0x20
}; // Size: 0x28
#pragma pack(pop)
