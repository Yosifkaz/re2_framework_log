#pragma once
#include "..\via\vec3.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1c0z1BehaviorTreeAction_CastleLiftMove : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    char pad_28[0x8];
    via::vec3 destination; // 0x30
}; // Size: 0x4c
#pragma pack(pop)
