#pragma once
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include ".\AppPayloadBase.hpp"
#pragma pack(push, 1)
class chainsaw::CampaignJumperCharacterPayload : public chainsaw::AppPayloadBase {
public:
    int32_t Index; // 0x10
    int32_t Character; // 0x14
    int32_t NetworkPlayerID; // 0x18
    int32_t Role; // 0x1c
    int32_t Stage; // 0x20
    char pad_24[0xc];
    via::vec3 Position; // 0x30
    char pad_4c[0x14];
}; // Size: 0x60
#pragma pack(pop)
