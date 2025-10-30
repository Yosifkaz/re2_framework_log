#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::LevelMapDataGateInfosTable;
class chainsaw::LevelMapDataSectionNamesTable;
class chainsaw::LevelMapDataPointsTable;
class chainsaw::LevelMapDataGimmickInfoTable;
class chainsaw::LevelMapDataMapToSectionTable;
class chainsaw::LevelMapDataSectionInfoTable;
#pragma pack(push, 1)
class chainsaw::LevelMapDataCatalog : public chainsaw::AppUserdataBase {
public:
    chainsaw::LevelMapDataPointsTable* Point; // 0x20
    chainsaw::LevelMapDataMapToSectionTable* MapToSection; // 0x28
    chainsaw::LevelMapDataGimmickInfoTable* GimmickInfo; // 0x30
    chainsaw::LevelMapDataSectionInfoTable* SectionInfo; // 0x38
    chainsaw::LevelMapDataSectionNamesTable* SectionNames; // 0x40
    chainsaw::LevelMapDataGateInfosTable* GateInfos; // 0x48
}; // Size: 0x50
#pragma pack(pop)
