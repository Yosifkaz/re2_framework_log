#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch4f9z0BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch4f9z0BehaviorTreeAction_MFSM_WeakAppear : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    float Time; // 0x28
    bool Parent; // 0x2c
    char pad_2d[0x3];
    chainsaw::Ch4f9z0BodyUpdater* Body; // 0x30
    float Timer; // 0x38
    bool Executed; // 0x3c
    char pad_3d[0x3];
}; // Size: 0x40
#pragma pack(pop)
