#pragma once
#include ".\CharacterBodyActionDriver.hpp"
class chainsaw::PlayerBodyUpdater;
#pragma pack(push, 1)
class chainsaw::PlayerBodyActionDriver : public chainsaw::CharacterBodyActionDriver {
public:
    chainsaw::PlayerBodyUpdater* _BodyUpdater_k__BackingField; // 0x58
}; // Size: 0x60
#pragma pack(pop)
