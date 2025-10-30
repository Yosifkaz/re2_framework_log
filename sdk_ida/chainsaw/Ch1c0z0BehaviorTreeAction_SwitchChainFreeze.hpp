#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_SwitchChainFreeze : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    chainsaw::Timer* _Timer; // 0x28
    float _ApplyInterval; // 0x30
    char pad_34[0x4];
}; // Size: 0x38
#pragma pack(pop)
