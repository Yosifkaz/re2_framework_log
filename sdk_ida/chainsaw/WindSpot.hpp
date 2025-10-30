#pragma once
#include ".\AppBehaviorBase.hpp"
class ace::cWindSpot;
#pragma pack(push, 1)
class chainsaw::WindSpot : public chainsaw::AppBehaviorBase {
public:
    ace::cWindSpot* Wind; // 0x50
}; // Size: 0x58
#pragma pack(pop)
