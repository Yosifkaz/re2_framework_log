#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::ItemCraftResult;
#pragma pack(push, 1)
class chainsaw::ItemCraftResultSetting : public chainsaw::AppObjectBase {
public:
    int32_t _Difficulty; // 0x10
    char pad_14[0x4];
    chainsaw::ItemCraftResult* _Result; // 0x18
}; // Size: 0x20
#pragma pack(pop)
