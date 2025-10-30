#pragma once
#include ".\CharacterDriver.hpp"
class chainsaw::CharacterHeadUpdater;
class chainsaw::CharacterBodyUpdater;
#pragma pack(push, 1)
class chainsaw::CharacterHeadDriver : public chainsaw::CharacterDriver {
public:
    chainsaw::CharacterHeadUpdater* _Head_k__BackingField; // 0x28
    chainsaw::CharacterBodyUpdater* _Body_k__BackingField; // 0x30
}; // Size: 0x38
#pragma pack(pop)
