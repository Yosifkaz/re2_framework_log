#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1d3z0BodyUpdater;
#pragma pack(push, 1)
class chainsaw::Ch1d3z0BehaviorTreeAction_MFSM_SetCamouflage : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    bool _ShouldUpdateTexture; // 0x28
    bool _StartStateEnable; // 0x29
    char pad_2a[0x2];
    int32_t _StartState; // 0x2c
    bool _EndStateEnable; // 0x30
    char pad_31[0x3];
    int32_t _EndState; // 0x34
    chainsaw::Ch1d3z0BodyUpdater* _BodyUpdater_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
