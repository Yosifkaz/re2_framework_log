#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4f9z0BehaviorTreeAction_MFSM_FatalWarp : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    bool UseGrapple; // 0x28
    char pad_29[0x3];
    int32_t SafetyWarpCount; // 0x2c
}; // Size: 0x30
#pragma pack(pop)
