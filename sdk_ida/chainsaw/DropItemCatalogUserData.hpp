#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class via::Prefab;
#pragma pack(push, 1)
class chainsaw::DropItemCatalogUserData : public chainsaw::AppUserdataBase {
public:
    class CatalogItem : public chainsaw::AppObjectBase {
    public:
        int32_t ID; // 0x10
        char pad_14[0x4];
        via::Prefab* DropItemPrefab; // 0x18
    }; // Size: 0x20

    class CatalogItem__ {
    }; // Size: 0x0

    chainsaw::DropItemCatalogUserData::CatalogItem__* Items; // 0x20
}; // Size: 0x28
#pragma pack(pop)
