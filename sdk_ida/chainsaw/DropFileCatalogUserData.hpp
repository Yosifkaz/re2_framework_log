#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class via::Prefab;
#pragma pack(push, 1)
class chainsaw::DropFileCatalogUserData : public chainsaw::AppUserdataBase {
public:
    class CatalogFile : public chainsaw::AppObjectBase {
    public:
        int32_t DisplayType; // 0x10
        char pad_14[0x4];
        via::Prefab* DropFilePrefab; // 0x18
    }; // Size: 0x20

    class CatalogFile__ {
    }; // Size: 0x0

    chainsaw::DropFileCatalogUserData::CatalogFile__* Files; // 0x20
}; // Size: 0x28
#pragma pack(pop)
