#pragma once
#include ".\ConfigurationUnit.hpp"
class chainsaw::navigation::ObstacleUnitData;
#pragma pack(push, 1)
class chainsaw::NavigationObstacleGeneratorConfiguration : public chainsaw::ConfigurationUnit {
public:
    char pad_11[0x7];
    chainsaw::navigation::ObstacleUnitData* _ObstacleUnitData; // 0x18
    int32_t _Type; // 0x20
    bool _IsNoMoveNoGenerate; // 0x24
    char pad_25[0x3];
}; // Size: 0x28
#pragma pack(pop)
