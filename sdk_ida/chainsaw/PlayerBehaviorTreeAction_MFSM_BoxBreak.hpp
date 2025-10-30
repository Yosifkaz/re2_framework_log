#pragma once
#include "..\via\vec3.hpp"
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::HitController;
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_BoxBreak : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    via::vec3 _ForceDir; // 0x30
    char pad_4c[0x4];
}; // Size: 0x50
#pragma pack(pop)
