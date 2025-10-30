#pragma once
#include ".\GmOption.hpp"
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::GmOptionMysteryBagEnemy : public chainsaw::GmOption {
public:
    chainsaw::ContextID* Rank_10_EnemyContextID; // 0x50
    chainsaw::ContextID* Rank_20_EnemyContextID; // 0x58
    chainsaw::ContextID* Rank_30_EnemyContextID; // 0x60
    chainsaw::ContextID* Rank_40_EnemyContextID; // 0x68
}; // Size: 0x70
#pragma pack(pop)
