#pragma once
#include ".\GmOption.hpp"
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::GmOptionEnemyKickOpenDoor : public chainsaw::GmOption {
public:
    chainsaw::ContextID* EnemyContextID; // 0x50
}; // Size: 0x58
#pragma pack(pop)
