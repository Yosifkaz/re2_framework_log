#pragma once
#include "..\..\Behavior.hpp"
class via::GameObject;
class via::GameObject__;
class via::effect::ProviderData;
#pragma pack(push, 1)
class via::effect::script::EffectParentChecker : public via::Behavior {
public:
    char pad_48[0x8];
    int32_t Action; // 0x50
    char pad_54[0x4];
    via::GameObject* FollowTarget; // 0x58
    via::GameObject__* EffectObjects; // 0x60
    via::effect::ProviderData* Data; // 0x68
}; // Size: 0x70
#pragma pack(pop)
