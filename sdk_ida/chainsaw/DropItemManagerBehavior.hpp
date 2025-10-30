#pragma once
#include ".\AppObjectBase.hpp"
#include ".\AppBehaviorBase.hpp"
class via::Prefab;
class chainsaw::DropItemSaveDataTableList;
#pragma pack(push, 1)
class chainsaw::DropItemManagerBehavior : public chainsaw::AppBehaviorBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        chainsaw::DropItemSaveDataTableList* Table; // 0x10
    }; // Size: 0x18

    via::Prefab* _LostItemPrefab; // 0x50
}; // Size: 0x58
#pragma pack(pop)
