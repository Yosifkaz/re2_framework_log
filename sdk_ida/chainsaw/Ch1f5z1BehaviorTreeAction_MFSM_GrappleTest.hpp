#pragma once
#include "..\via\Range.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::CharacterControllerSupporter;
class chainsaw::GroundAdsorber;
#pragma pack(push, 1)
class chainsaw::Ch1f5z1BehaviorTreeAction_MFSM_GrappleTest : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    via::Range ChangeFrame; // 0x28
    uint32_t ChangeKeyNameHash; // 0x40
    bool IsChangeed; // 0x44
    char pad_45[0x3];
    float Timer; // 0x48
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
