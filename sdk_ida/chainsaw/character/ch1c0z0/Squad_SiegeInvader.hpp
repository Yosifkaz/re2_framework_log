#pragma once
#include "group\SquadUpdaterBase.hpp"
class chainsaw::character::ch1c0z0::Ch1c0z0SiegeGlobalContext;
#pragma pack(push, 1)
class chainsaw::character::ch1c0z0::Squad_SiegeInvader : public chainsaw::character::ch1c0z0::group::SquadUpdaterBase {
public:
    chainsaw::character::ch1c0z0::Ch1c0z0SiegeGlobalContext* _Context; // 0x30
    bool EnabledUprgihtLadderNavi; // 0x38
    char pad_39[0x7];
}; // Size: 0x40
#pragma pack(pop)
