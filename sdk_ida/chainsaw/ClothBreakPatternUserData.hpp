#pragma once
#include ".\AppUserdataBase.hpp"
class ClothBreakInfoList__;
#pragma pack(push, 1)
class chainsaw::ClothBreakPatternUserData : public chainsaw::AppUserdataBase {
public:
    chainsaw::EffectRecordManager::ClothBreakInfoList__* _ClothBreakInfoLists; // 0x20
}; // Size: 0x28
#pragma pack(pop)
