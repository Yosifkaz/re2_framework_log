#pragma once
#include ".\BoatBehaviorTreeAction_MFSM_Base.hpp"
class BoatParam;
#pragma pack(push, 1)
class chainsaw::BoatBehaviorTreeAction_MFSM_Move : public chainsaw::BoatBehaviorTreeAction_MFSM_Base {
public:
    float _MoveLeft; // 0x38
    float _MoveRight; // 0x3c
    float _ActionTime; // 0x40
    char pad_44[0x4];
    chainsaw::BoatParamData::BoatParam* _BoatParam; // 0x48
    uint32_t _MoveState; // 0x50
    bool _PreHolding; // 0x54
    char pad_55[0x3];
    float _FrontMoveTimer; // 0x58
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
