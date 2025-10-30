#pragma once
#include ".\AppPayloadBase.hpp"
#pragma pack(push, 1)
class chainsaw::CampaignJumperBeginPayload : public chainsaw::AppPayloadBase {
public:
    int32_t Campaign; // 0x10
    int32_t Chapter; // 0x14
    int32_t Population; // 0x18
}; // Size: 0x1c
#pragma pack(pop)
