#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::AIMapNodeScore__;
#pragma pack(push, 1)
class chainsaw::PartnerAIMapParamUserData : public chainsaw::AppUserdataBase {
public:
    chainsaw::AIMapNodeScore__* _NodeScoreList; // 0x20
}; // Size: 0x28
#pragma pack(pop)
