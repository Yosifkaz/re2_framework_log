#pragma once
#include ".\BoatBehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::BoatBehaviorTreeAction_MFSM_FrontLoop : public chainsaw::BoatBehaviorTreeAction_MFSM_Base {
public:
    uint32_t _ActionNum; // 0x38
    uint32_t _RandomMin; // 0x3c
    uint32_t _RandomMax; // 0x40
    float _Time; // 0x44
    float _FrontMoveTimer; // 0x48
}; // Size: 0x4c
#pragma pack(pop)
