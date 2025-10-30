#pragma once
#include ".\Ch1f2z0BehaviorTreeAction_MFSM_Base.hpp"
class chainsaw::GmFallTopBoard;
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::Ch1f2z0BehaviorTreeAction_FallTopBoard : public chainsaw::Ch1f2z0BehaviorTreeAction_MFSM_Base {
public:
    via::GameObject* GimmickObject; // 0x60
    chainsaw::GmFallTopBoard* FallTopBoard; // 0x68
    float Height; // 0x70
    char pad_74[0x4];
}; // Size: 0x78
#pragma pack(pop)
