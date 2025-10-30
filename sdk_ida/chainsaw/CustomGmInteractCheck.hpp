#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::CharacterKindID__;
class chainsaw::GimmickCore;
#pragma pack(push, 1)
class chainsaw::CustomGmInteractCheck : public chainsaw::AppBehaviorBase {
public:
    chainsaw::GimmickCore* _GmCore; // 0x50
    chainsaw::CharacterKindID__* _PlayerCharacterKinds; // 0x58
}; // Size: 0x60
#pragma pack(pop)
