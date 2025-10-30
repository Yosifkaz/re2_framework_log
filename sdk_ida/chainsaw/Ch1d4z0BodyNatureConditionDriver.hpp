#pragma once
#include ".\CharacterBodyNatureConditionDriver.hpp"
class chainsaw::Ch1d4z0HeadUpdater;
class via::effect::script::CreatedEffectContainer;
#pragma pack(push, 1)
class chainsaw::Ch1d4z0BodyNatureConditionDriver : public chainsaw::CharacterBodyNatureConditionDriver {
public:
    chainsaw::Ch1d4z0HeadUpdater* _Head; // 0xa8
    via::effect::script::CreatedEffectContainer* _VaporRef; // 0xb0
    int32_t _CurrentVaporState; // 0xb8
    char pad_bc[0x4];
}; // Size: 0xc0
#pragma pack(pop)
