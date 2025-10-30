#pragma once
#include ".\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::CustomGmWoodBox : public chainsaw::AppBehaviorBase {
public:
    int32_t _IsAnyoneCloseToGmWoodBox; // 0x50
}; // Size: 0x54
#pragma pack(pop)
