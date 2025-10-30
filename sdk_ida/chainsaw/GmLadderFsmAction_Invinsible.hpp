#pragma once
#include ".\GmLadderFsmAction_Base.hpp"
class chainsaw::CharacterBodyUpdater;
#pragma pack(push, 1)
class chainsaw::GmLadderFsmAction_Invinsible : public chainsaw::GmLadderFsmAction_Base {
public:
    bool _IsPlayerOnly; // 0x38
    char pad_39[0x7];
    chainsaw::CharacterBodyUpdater* _Body; // 0x40
}; // Size: 0x48
#pragma pack(pop)
