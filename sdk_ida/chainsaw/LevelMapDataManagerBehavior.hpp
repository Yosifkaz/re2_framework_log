#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::LevelMapDataCatalog;
#pragma pack(push, 1)
class chainsaw::LevelMapDataManagerBehavior : public chainsaw::AppBehaviorBase {
public:
    chainsaw::LevelMapDataCatalog* Catalog; // 0x50
}; // Size: 0x58
#pragma pack(pop)
