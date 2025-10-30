#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeAction_MFSM_CheckEndStateInExitMode : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    float _CheckFrame; // 0x28
    bool __StartChaeckFrame_k__BackingField; // 0x2c
    char pad_2d[0x3];
    int32_t __Layer_k__BackingField; // 0x30
    char pad_34[0x4];
    via::motion::Motion* __Motion_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
