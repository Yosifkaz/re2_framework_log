#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1e3z0Updater;
#pragma pack(push, 1)
class chainsaw::Ch1e3z0BehaviorTreeAction_ChangeMouthBlendSpeed : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    float _BlendSpeed; // 0x28
    char pad_2c[0x4];
    chainsaw::Ch1e3z0Updater* ch1e3z0Updater; // 0x30
}; // Size: 0x38
#pragma pack(pop)
