#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::MaterialDefineData;
#pragma pack(push, 1)
class chainsaw::MaterialGroupManagerBehavior : public chainsaw::AppBehaviorBase {
public:
    chainsaw::MaterialDefineData* DefineData; // 0x50
}; // Size: 0x58
#pragma pack(pop)
