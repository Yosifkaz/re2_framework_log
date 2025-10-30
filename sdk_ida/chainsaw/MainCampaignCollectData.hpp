#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::MainCampaignCollectData : public chainsaw::AppObjectBase {
public:
    int32_t _CountStartNewGame; // 0x10
    int32_t _CountStartNextRound; // 0x14
}; // Size: 0x18
#pragma pack(pop)
