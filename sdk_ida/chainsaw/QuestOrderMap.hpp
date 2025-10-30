#pragma once
#include ".\AppObjectBase.hpp"
class PointFile;
#pragma pack(push, 1)
class chainsaw::QuestOrderMap : public chainsaw::AppObjectBase {
public:
    chainsaw::LevelMapData::PointFile* _PointFile_k__BackingField; // 0x10
    int32_t _Floor_k__BackingField; // 0x18
    char pad_1c[0x4];
}; // Size: 0x20
#pragma pack(pop)
