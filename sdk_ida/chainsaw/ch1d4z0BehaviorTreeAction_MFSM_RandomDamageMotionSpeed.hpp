#pragma once
#include "..\System\Nullable_1_System\Single_.hpp"
#include ".\Ch1d4z0BehaviorTreeAction_MFSM_Base.hpp"
#include "..\via\Range.hpp"
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::ch1d4z0BehaviorTreeAction_MFSM_RandomDamageMotionSpeed : public chainsaw::Ch1d4z0BehaviorTreeAction_MFSM_Base {
public:
    float Speed; // 0x50
    System::Nullable_1_System::Single_ _OriginalSpeed_k__BackingField; // 0x54
    via::Range RandomRange; // 0x6c
}; // Size: 0x84
#pragma pack(pop)
