#pragma once
#include "..\via\vec3.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1e0z0BehaviorTreeAction_MFSM_WallJump : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    float AdjustFrame; // 0x28
    char pad_2c[0x4];
    via::vec3 InitAxisY; // 0x30
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
