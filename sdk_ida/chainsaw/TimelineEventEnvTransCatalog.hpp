#pragma once
#include ".\AppUserdataBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::Prefab;
#pragma pack(push, 1)
class chainsaw::TimelineEventEnvTransCatalog : public chainsaw::AppUserdataBase {
public:
    class CatalogItem : public via::clr::ManagedObject {
    public:
        int32_t _EventID; // 0x10
        char pad_14[0x4];
        via::Prefab* _Asset; // 0x18
    }; // Size: 0x20

    class CatalogItem__ {
    }; // Size: 0x0

    chainsaw::TimelineEventEnvTransCatalog::CatalogItem__* _ResourceArray; // 0x20
}; // Size: 0x28
#pragma pack(pop)
