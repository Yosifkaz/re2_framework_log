#pragma once
#include ".\AppUserdataBase.hpp"
class ConditionList;
#pragma pack(push, 1)
class chainsaw::GameConditionCollectorUserdata : public chainsaw::AppUserdataBase {
public:
    int32_t Priority; // 0x20
    char pad_24[0x4];
    chainsaw::GameConditionCollector::ConditionList* GlobalCondition; // 0x28
}; // Size: 0x30
#pragma pack(pop)
