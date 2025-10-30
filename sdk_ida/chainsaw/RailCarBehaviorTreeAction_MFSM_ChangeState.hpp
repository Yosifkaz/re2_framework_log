#pragma once
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::GmRailCar;
#pragma pack(push, 1)
class chainsaw::RailCarBehaviorTreeAction_MFSM_ChangeState : public chainsaw::BehaviorTreeActionBase {
public:
    int32_t State; // 0x20
    char pad_24[0x4];
    chainsaw::GmRailCar* _RailCar_k__BackingField; // 0x28
}; // Size: 0x30
#pragma pack(pop)
