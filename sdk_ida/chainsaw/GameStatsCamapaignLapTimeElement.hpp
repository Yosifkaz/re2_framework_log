#pragma once
#include ".\GameStatsElementBase.hpp"
#pragma pack(push, 1)
class chainsaw::GameStatsCamapaignLapTimeElement : public chainsaw::GameStatsElementBase {
public:
    char pad_11[0x7];
    uint64_t _Time; // 0x18
}; // Size: 0x20
#pragma pack(pop)
