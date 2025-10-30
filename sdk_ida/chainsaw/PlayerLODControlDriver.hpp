#pragma once
#include ".\CharacterLODControlDriver.hpp"
class chainsaw::PlayerBodyUpdater;
#pragma pack(push, 1)
class chainsaw::PlayerLODControlDriver : public chainsaw::CharacterLODControlDriver {
public:
    chainsaw::PlayerBodyUpdater* _PlayerBody; // 0x60
}; // Size: 0x68
#pragma pack(pop)
