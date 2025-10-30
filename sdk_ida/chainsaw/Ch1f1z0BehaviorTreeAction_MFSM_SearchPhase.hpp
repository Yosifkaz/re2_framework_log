#pragma once
#include ".\Ch1f1z0BehaviorTreeAction_MFSM_Common.hpp"
class System::Collections::Generic::List_1_via::vec4_;
#pragma pack(push, 1)
class chainsaw::Ch1f1z0BehaviorTreeAction_MFSM_SearchPhase : public chainsaw::Ch1f1z0BehaviorTreeAction_MFSM_Common {
public:
    uint32_t _ActionType; // 0xb0
    int32_t _ReturnLevel; // 0xb4
    int32_t _ReturnCourse; // 0xb8
    char pad_bc[0x4];
    System::Collections::Generic::List_1_via::vec4_* _RandomAppearPositionList; // 0xc0
    System::Collections::Generic::List_1_via::vec4_* _RandomWarpAppearPositionList; // 0xc8
}; // Size: 0xd0
#pragma pack(pop)
