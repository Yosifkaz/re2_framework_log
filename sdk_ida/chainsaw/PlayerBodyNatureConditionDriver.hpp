#pragma once
#include ".\CharacterWaterSplashNatureConditionDriver.hpp"
class via::effect::script::CreatedEffectContainer;
class via::GameObject;
class chainsaw::PlayerHeadUpdater;
#pragma pack(push, 1)
class chainsaw::PlayerBodyNatureConditionDriver : public chainsaw::CharacterWaterSplashNatureConditionDriver {
public:
    via::GameObject* _OcclusionObjectRef_k__BackingField; // 0xb0
    via::effect::script::CreatedEffectContainer* _EffectRef; // 0xb8
    chainsaw::PlayerHeadUpdater* _Head; // 0xc0
    via::effect::script::CreatedEffectContainer* _VaporRef; // 0xc8
    int32_t _CurrentVaporState; // 0xd0
    char pad_d4[0x4];
}; // Size: 0xd8
#pragma pack(pop)
