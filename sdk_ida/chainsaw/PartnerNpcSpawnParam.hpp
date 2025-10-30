#pragma once
#include ".\CharacterSpawnParam.hpp"
#pragma pack(push, 1)
class chainsaw::PartnerNpcSpawnParam : public chainsaw::CharacterSpawnParam {
public:
    bool _ThinkEnable; // 0xf0
    char pad_f1[0x3];
    int32_t _FollowState; // 0xf4
    int32_t _PositioningType; // 0xf8
}; // Size: 0xfc
#pragma pack(pop)
