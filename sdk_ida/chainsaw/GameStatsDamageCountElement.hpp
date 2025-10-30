#pragma once
#include ".\GameStatsElementBase.hpp"
#pragma pack(push, 1)
class chainsaw::GameStatsDamageCountElement : public chainsaw::GameStatsElementBase {
public:
    char pad_11[0x3];
    int32_t _Count; // 0x14
}; // Size: 0x18
#pragma pack(pop)
