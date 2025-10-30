#pragma once
#include "..\via\vec3.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f5z1BehaviorTreeAction_MFSM_MoveParabola : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    char pad_28[0x8];
    via::vec3 InitPos; // 0x30
    char pad_4c[0x4];
    float ParabolaSpeed; // 0x50
    float ParabolaTime; // 0x54
    float Gravity; // 0x58
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
