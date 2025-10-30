#pragma once
#include ".\CharacterDriver.hpp"
class chainsaw::CharacterBodyUpdater;
class via::effect::script::ObjectEffectManager;
#pragma pack(push, 1)
class chainsaw::CharacterBodyDriver : public chainsaw::CharacterDriver {
public:
    chainsaw::CharacterBodyUpdater* _Body_k__BackingField; // 0x28
    via::effect::script::ObjectEffectManager* _ObjectEffectManager_k__BackingField; // 0x30
}; // Size: 0x38
#pragma pack(pop)
