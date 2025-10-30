#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_Parry : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    float _Angle_k__BackingField; // 0x30
    bool _FirstUpdate; // 0x34
    bool _Requested; // 0x35
    char pad_36[0x2];
}; // Size: 0x38
#pragma pack(pop)
