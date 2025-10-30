#pragma once
#include ".\Item.hpp"
class chainsaw::TreasureCombineInfo;
#pragma pack(push, 1)
class chainsaw::CombinableTreasureItem : public chainsaw::Item {
public:
    chainsaw::TreasureCombineInfo* _TreasureCombineInfo; // 0x38
}; // Size: 0x40
#pragma pack(pop)
