#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class chainsaw::DropItemSaveDataTable;
#pragma pack(push, 1)
class chainsaw::DropItemSaveDataTableList : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        System::String* Name; // 0x10
        chainsaw::DropItemSaveDataTable* Table; // 0x18
    }; // Size: 0x20

    class Data__ {
    }; // Size: 0x0

    chainsaw::DropItemSaveDataTableList::Data__* Datas; // 0x20
}; // Size: 0x28
#pragma pack(pop)
