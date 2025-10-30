#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Guid.hpp"
#include ".\BehaviorTreeActionBase.hpp"
class chainsaw::GmRailCar;
#pragma pack(push, 1)
class chainsaw::RailCarBehaviorTreeAction_MFSM_Riding : public chainsaw::BehaviorTreeActionBase {
public:
    chainsaw::GmRailCar* _RailCar_k__BackingField; // 0x20
    char pad_28[0x8];
    via::vec3 _OldPosition_k__BackingField; // 0x30
    char pad_4c[0x4];
    bool _ExecutedTrack_k__BackingField; // 0x50
    char pad_51[0xf];
}; // Size: 0x60
#pragma pack(pop)
