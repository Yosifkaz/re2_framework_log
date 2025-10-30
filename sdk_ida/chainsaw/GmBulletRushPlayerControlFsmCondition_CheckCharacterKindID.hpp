#pragma once
#include ".\GmBulletRushPlayerControlFsmCondition_Base.hpp"
class chainsaw::CharacterKindID__;
class chainsaw::PlayerBaseContext;
class chainsaw::PlayerHeadUpdater;
#pragma pack(push, 1)
class chainsaw::GmBulletRushPlayerControlFsmCondition_CheckCharacterKindID : public chainsaw::GmBulletRushPlayerControlFsmCondition_Base {
public:
    chainsaw::CharacterKindID__* _CheckCharacterKindIDList; // 0x40
    chainsaw::PlayerBaseContext* __PlayerBaseContext_k__BackingField; // 0x48
    chainsaw::PlayerHeadUpdater* __PlayerHeadUpdater_k__BackingField; // 0x50
}; // Size: 0x58
#pragma pack(pop)
