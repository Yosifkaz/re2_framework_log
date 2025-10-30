#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::ContextID;
class SaveData;
class StaticData;
#pragma pack(push, 1)
class chainsaw::DropItemSaveDataTable : public chainsaw::AppUserdataBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        chainsaw::ContextID* ID; // 0x10
        chainsaw::DropItemContext::SaveData* ItemData; // 0x18
        chainsaw::DropItemContext::StaticData* ItemStatic; // 0x20
    }; // Size: 0x28

    class Data__ {
    }; // Size: 0x0

    chainsaw::DropItemSaveDataTable::Data__* Datas; // 0x20
}; // Size: 0x28
#pragma pack(pop)
