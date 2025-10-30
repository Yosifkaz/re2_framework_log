#pragma once
#include ".\Ch1f1z0BehaviorTreeAction_MFSM_Common.hpp"
class System::Collections::Generic::List_1_via::vec3_;
class chainsaw::HitController;
#pragma pack(push, 1)
class chainsaw::Ch1f1z0BehaviorTreeAction_MFSM_SearchPhase_Rush : public chainsaw::Ch1f1z0BehaviorTreeAction_MFSM_Common {
public:
    float StartAngY; // 0xb0
    char pad_b4[0x4];
    System::Collections::Generic::List_1_via::vec3_* _RandomAppearPositionList; // 0xb8
    int32_t _PointIndex; // 0xc0
    char pad_c4[0x4];
    chainsaw::HitController* _HitController; // 0xc8
}; // Size: 0xd0
#pragma pack(pop)
